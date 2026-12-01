#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    int b = a++;
    int aa=a;
    int c=++a;
    printf("a++ = %d\n", b);
    printf("before ++a = %d\n", aa);
    printf("++a = %d\n", c);
    return 0;
}