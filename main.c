#include <stdio.h>
#include <string.h>

int main()
{
    char days[7][50]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
    int n;

    // Keep asking until user enters a valid number (1-7)
    do
    {
        printf("Enter a value between 1 and 7:\n");
        scanf("%d",&n);
    }
    while(n<=0 || n>7);

    // Print the corresponding day
    printf("Day %d of the week is:%s",n,days[n-1]);

    return 0;
}
