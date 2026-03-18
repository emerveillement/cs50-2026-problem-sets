/*
 * Please note: I am not using the cs50 library with its built-in functions.
 * However, feel free to modify any part of this code to incorporate the cs50 directory if needed.
 */

#include <stdio.h>

void print_row(int width, int height);

int main(void)
{
    int height;

    do
    {
        printf("Height: ");
        scanf("%i", &height);
    }
    while (height < 1 || height > 8);

    for (int row = 0; row < height; row++)
    {
        print_2rows(row, height);
    }
}

void print_2rows(int width, int height)
{
    int S = ((height - 1) - width);
    for (int i = 0; i < S; i++)
    {
        printf(" ");
    }
    for (int j = 0; j < width + 1; j++)
    {
        printf("#");
    }
    const int n = 2;
    for (int k = 0; k < n; k++)
    {
        printf(" ");
    }
    for (int m = 0; m < width + 1; m++)
    {
        printf("#");
    }
    printf("\n");
}