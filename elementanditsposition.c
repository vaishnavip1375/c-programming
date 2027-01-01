#include<stdio.h>
int main()
{
    int n,i,arr[100],ele,found=0;
    printf("enter no of integers");
    scanf("%d",&n);
    printf("enter %d no of integers",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("element: ");
    scanf("%d",&ele);

    for(i=0;i<n;i++)
    {
        if(arr[i]==ele)
        {
            printf("position=%d",i+1);
            found=1;
            break;
        }

    }
    if(found==0)
    {
        printf("not found");
    }
    return 0;

}