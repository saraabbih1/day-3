#include<stdio.h>
int main(){
    int nombre,i;
    printf("donner le nombre n");
    scanf("%d",&nombre);
    for(i=1;i<=nombre;i++){
        if(nombre%i==0){
            printf("%d\n",i);
        }
        
        
    }
    return 0;
}