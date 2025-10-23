//Write a ‘C’ Program to Find the Transpose
#include<stdio.h>
int main(){
    int i, j;
    int a[2][3] = {
        {1,2,3},
        {4,5,6}
    };

    int transpose[3][2];

    for(i = 0; i<2; i++){
        for(j = 0; j<3; j++){
            transpose[j][i] = a[i][j];
        }
    }
    printf("Original Matrix\n");
    for (i = 0; i<2; i++){
        for (j = 0; j<3; j++){
            printf("%d", a[i][j]);
        }
        printf("\n");
    }
    printf("Transpose Matrix\n");
    for(i = 0; i<3; i++){
        for(j = 0; j<2; j++){
            printf("%d", transpose[i][j]);
        }
        printf("\n");
    }
  
    return 0;
}