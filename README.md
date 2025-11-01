# strb.h
A header-only alternative to the standard library's string functions.
Inspired by OpenBSD's strl* functions.
The idea of this library is that you always deal with sizes of buffers that could hold the null-terminated string.
This makes memory management easier to follow, while also reducing the amount of times you have to worry about the null terminator.

# example
``` c
#include <stdlib.h>
#include <stdio.h>
#define STRB_IMPLEMENTATION
#include "strb.h"

int main()
{
	const char *src = "World!";
	size_t dstbufsize = 20;
	char *dst = calloc(dstbufsize, sizeof(char));
	strbcpy(dst, "Hello, ", dstbufsize);
	strbcat(dst, src, dstbufsize);
	printf("dst: %s\n", dst);
}
```
