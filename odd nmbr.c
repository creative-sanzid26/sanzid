#include <stdio.h>
int main()
{
    int n;

    do
    {
        printf("Enter any number:");
        scanf("%d", &n);
        printf("%d is even number\n",n);
        if (n % 2 != 0)
        {
            break;
        }

    } while (1);
    printf(" %d is odd number", n);

    return 0;
}