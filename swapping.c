#include <stdio.h>
#include <stdlib.h>

void swap(int *, int *);

int main()
{
    int a = 5, b = 10;
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);
    return EXIT_SUCCESS;
}

void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}