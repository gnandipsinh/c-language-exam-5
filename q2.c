#include<stdio.h>

int main()
{
    int r,c,i,j,largest;

    printf("Enter row size: ");
    scanf("%d",&r);

    printf("Enter column size: ");
    scanf("%d",&c);

    int a[r][c];

    printf("Enter array elements:\n");

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    largest = a[0][0];

    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            if(a[i][j] > largest)
            {
                largest = a[i][j];
            }
        }
    }

    printf("Largest element is: %d",largest);

    return 0;
}