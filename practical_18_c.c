#include <stdio.h>
int main()
{
    int i;
    printf("Break statement:\n");
    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
            break;
        printf("%d ", i);
    }
    printf("\nContinue statement:\n");
    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;
        printf("%d ", i);
    }
    printf("\nGoto statement:\n");
    i = 1;
start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }
    return 0;
}
