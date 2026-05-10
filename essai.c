#include <stdio.h>

int A,B,C,MAX;

int main(){

    printf("Entrez trois entiers : ");
    scanf("%d %d %d", &A, &B, &C);

    if (A>B)
    {
        MAX = A;

    }

    else{
        MAX = B;
    }
    
    if (C>MAX)
    {
        MAX = C;
    }

    printf("Le plus grand nombre est %d",MAX);
    

return 0;
}