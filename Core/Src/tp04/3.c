#include <stdio.h>

size_t bits_count(int a) {
    size_t i = 0;
    for (; a != 0; a = a >> 1) i += a & 0x1;
    return i;
}

int main(void) {
    printf("%zd\n", bits_count(0xff));
    printf("%zd\n", bits_count(0xf));
    printf("%zd\n", bits_count(0xa));
}
