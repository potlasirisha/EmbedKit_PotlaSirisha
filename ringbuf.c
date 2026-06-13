#include <stdio.h>
#include <stdint.h>

#define BUFFER_SIZE 8

typedef struct
{
    uint8_t buffer[BUFFER_SIZE];
    uint8_t head;
    uint8_t tail;
    uint8_t count;
} RingBuffer;

void ringbuf_init(RingBuffer *rb)
{
    rb->head = 0;
    rb->tail = 0;
    rb->count = 0;
}

int ringbuf_is_empty(RingBuffer *rb)
{
    return (rb->count == 0);
}

int ringbuf_is_full(RingBuffer *rb)
{
    return (rb->count == BUFFER_SIZE);
}

int ringbuf_write(RingBuffer *rb, uint8_t data)
{
    if (ringbuf_is_full(rb))
    {
        return 0;
    }

    rb->buffer[rb->head] = data;
    rb->head = (rb->head + 1) % BUFFER_SIZE;
    rb->count++;

    return 1;
}

int ringbuf_read(RingBuffer *rb, uint8_t *data)
{
    if (ringbuf_is_empty(rb))
    {
        return 0;
    }

    *data = rb->buffer[rb->tail];
    rb->tail = (rb->tail + 1) % BUFFER_SIZE;
    rb->count--;

    return 1;
}

uint8_t ringbuf_count(RingBuffer *rb)
{
    return rb->count;
}
void print_buffer_status(RingBuffer *rb)
{
    printf("Head = %u\n", rb->head);
    printf("Tail = %u\n", rb->tail);
    printf("Count = %u\n", rb->count);
}

int main()
{
    RingBuffer rb;
    uint8_t data;
    int i;

    ringbuf_init(&rb);

    printf("Writing 8 bytes...\n");

    for(i = 0; i < 8; i++)
    {
        ringbuf_write(&rb, 0x41 + i);
    }

    printf("Count = %u\n", ringbuf_count(&rb));

    if(ringbuf_is_full(&rb))
    {
        printf("Buffer Full\n");
    }

    printf("\nTrying to write 0x99...\n");

    if(!ringbuf_write(&rb, 0x99))
    {
        printf("FAIL\n");
    }

    printf("\nReading 3 bytes...\n");

    for(i = 0; i < 3; i++)
    {
        if(ringbuf_read(&rb, &data))
        {
            printf("0x%X\n", data);
        }
    }

    printf("Count = %u\n", ringbuf_count(&rb));

    printf("\nWriting 0x49 0x4A 0x4B...\n");

    ringbuf_write(&rb, 0x49);
    ringbuf_write(&rb, 0x4A);
    ringbuf_write(&rb, 0x4B);

    printf("Count = %u\n", ringbuf_count(&rb));

    printf("\nReading remaining bytes...\n");

    while(ringbuf_read(&rb, &data))
    {
        printf("0x%X\n", data);
    }

    printf("\nCount = %u\n", ringbuf_count(&rb));

    if(ringbuf_is_empty(&rb))
    {
        printf("Buffer Empty\n");
    }

    return 0;
}
