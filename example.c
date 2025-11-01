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
