#include<stdio.h>

int main()
{
    int n,i;

    printf("Enter the array size: ");
    scanf("%d",&n);

    int a[n];

    printf("Enter array elements:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Negative elements from an array: ");

    for(i=0;i<n;i++)
    {
        if(a[i] < 0)
        {
            printf("%d ",a[i]);
        }
    }

    return 0;
}