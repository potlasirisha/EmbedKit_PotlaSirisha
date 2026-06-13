# Ring Buffer Implementation

## Overview

This project implements a fixed-size circular buffer (Ring Buffer) for uint8_t data in C.

Buffer size: 8 bytes

## Features

* Initialize ring buffer
* Write data to buffer
* Read data from buffer
* Check if buffer is empty
* Check if buffer is full
* Get current count of stored bytes

## Files

* ringbuf.c : Source code implementation
* README.md : Project documentation

## Build Instructions

Compile:

gcc -Wall -std=c99 ringbuf.c -o ringbuf

Run:

./ringbuf

## Test Scenario

1. Write 8 bytes (0x41 - 0x48)
2. Verify buffer full condition
3. Attempt extra write (0x99) and verify failure
4. Read 3 bytes
5. Write 3 more bytes (0x49, 0x4A, 0x4B)
6. Read remaining bytes
7. Verify buffer empty condition

## Author

Potla Sirisha
# Ring Buffer Implementation

## Overview

This project implements a fixed-size circular buffer (Ring Buffer) for uint8_t data in C.

Buffer size: 8 bytes

## Features

* Initialize ring buffer
* Write data to buffer
* Read data from buffer
* Check if buffer is empty
* Check if buffer is full
* Get current count of stored bytes

## Files

* ringbuf.c : Source code implementation
* README.md : Project documentation

## Build Instructions

Compile:

gcc -Wall -std=c99 ringbuf.c -o ringbuf

Run:

./ringbuf

## Test Scenario

1. Write 8 bytes (0x41 - 0x48)
2. Verify buffer full condition
3. Attempt extra write (0x99) and verify failure
4. Read 3 bytes
5. Write 3 more bytes (0x49, 0x4A, 0x4B)
6. Read remaining bytes
7. Verify buffer empty condition

## Author

Potla Sirisha

