#include<stdio.h>
int main ()
{
    int a[100],n,i,key,found=0;
    printf("enter the number of students:");
    scanf("%d",&n);
    printf("enter the roll numbers students:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\nthe registered roll no. are:\n");
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
    printf("\nenter the roll no. to be searched:");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            found=1;
            printf("\nroll number found at position %d",i+1);
            printf("\nstudent is registered for the examination.");
            break;
        }
    }
    if(found==0)
    {
        printf("student is not registered.");
    }
    return 0;
}
