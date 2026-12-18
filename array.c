#include <stdio.h>

int main()
{
    int n=5;
    int arr[5]={1,2,3,4,5};
    int sum=0;
    float avg;
    for(int i=0;i<5;i++){
        sum=sum+arr[i];
        
    }
    avg=(float)sum/n;
    printf("%d",sum);
    printf("%f",avg);

    return 0;
}
