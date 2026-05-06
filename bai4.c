#include <stdio.h>

int main (){
    int m,n ;
    check:
    printf("nhap chieu dai: ");
    scanf("%d",&m);
    printf("nhap rong: ");
    scanf("%d",&n);
    if (m <=0 || n<=0)
    {
        printf("nhap sai roi , nhap lai di\n");
        goto check;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <=m; j++)
        {
            printf("*");
        }
        printf("\n");
    }
        
    
    

    return 0 ;
}