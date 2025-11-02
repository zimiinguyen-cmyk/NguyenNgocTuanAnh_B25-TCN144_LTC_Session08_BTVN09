#include<stdio.h>

int main(){
    int m,n,a[100][100];
    printf("Nhap hang cot: "); scanf("%d%d",&m,&n);
    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++) scanf("%d",&a[i][j]);
    printf("Mang:\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++) printf("%d ",a[i][j]);
        printf("\n");
    }
    printf("Duong bien:\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++)
            if(i==0||i==m-1||j==0||j==n-1) printf("%d ",a[i][j]);
            else printf("  ");
        printf("\n");
    }
}
