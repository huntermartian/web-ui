#include <stdio.h>
#include <stdlib.h>

int main()
{
    int b,c=0;
    int a;
    
    scanf("%d",&b);
    
    /*for(int j = 0;j<b;j++){
        scanf("%d",&a[j]);   
    }*/
    
    while(b>0){
        c=c*10+b%10;
        b=b/10;
        
    }
    printf("%d",c);
    return 0;
}