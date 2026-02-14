/*htable.h
Developer: Dr Jonas Birch, from his course Coding a database server from scratch in C.

Program Use: To create hashes based on string input.

Development Notes:
To compile the program, use the make in the linux command line.

How to run program:
In the linux command line enter: ./htable ExampleFileInput.txt Out2. Set the two parameters based on your needed input.
*/
#define _GNU_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <errno.h>
#include <stdbool.h>
#include <fcntl.h>

typedef unsigned int int32;
typedef unsigned short int16;
typedef unsigned char int8;

#define hash(x,y)           hash_naive(x,y)

struct s_hash {
    unsigned int hash:21;
};

typedef struct s_hash Hash;

void zero(int8*, int16);
Hash hash_naive(int8*, int16);

int main(int,char**);

int16 Example_genhashes(int8*,int8*);
