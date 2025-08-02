#include <stdio.h>
int main()
{
    int r, c, n;
    printf("enter a number \n");
    scanf("%d", &n);
    for (r = n; r >= 0; r--)
    {
        for (c = 0; c <= r; c++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}