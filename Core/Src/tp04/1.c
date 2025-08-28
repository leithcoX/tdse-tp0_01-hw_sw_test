#include <assert.h>
#include <stddef.h>
#include <stdio.h>

#define ESCA_STR "escaleno"
#define ISOC_STR "isosceles"
#define EQUI_STR "equilatero"

#define ESCA 0
#define ISOC 1
#define EQUI 2

char *resultado[] = {ESCA_STR, ISOC_STR, ISOC_STR, EQUI_STR};
int resultado_index[] = {ESCA, ISOC, ISOC, EQUI};

int getClass(int sides[3]) {
    int a = sides[0], b = sides[1], c = sides[2];
    int index = 0;
    index += (a == b) + (b == c) + (a == c);
    return resultado_index[index];
}

int main(int argc, char *argv[]) {
    int test_numbers[][3] = {{1, 1, 1},                         // equilátero
                             {1, 2, 2}, {2, 2, 1}, {2, 1, 2},   // Isósceles
                             {1, 2, 3}, {2, 1, 3}, {3, 2, 1}};  // Escaleno

    int results[] = {EQUI, ISOC, ISOC, ISOC, ESCA, ESCA, ESCA};
    for (size_t i = 0; i < sizeof(results) / sizeof(results[0]); i++)
        assert(getClass(test_numbers[i]) == results[i]);
}
