#include <stdio.h>

void editarRecurso(int i, int nrecurso,int rercursos[5]){
    rercursos[i]= nrecurso;  
}

int main(){
    char producto [5][30];  
    float tiempo [5]= {1,2,3,4,5} ;
    int demanda [5];
    int recursos [5];
    for  ( int i = 0; i < 5; i++)
    {
       // printf("ingrese el nombre del producto numero %d"  , i+1);
        //fgets(&producto[i],30, stdin);
        //getchar();
        printf("ingrese el los recursos necesarios del producto numero %d"  , i+1);
        scanf ("%d" , &recursos[i]);
       // printf("ingrese la demanda necesarios del producto numero %d"  , i+1);
        //scanf ("%d" , &demanda[i]);
    }
    for  ( int i = 0; i < 5; i++)
    {

        printf("recurso del producto numero %d, %d"  , i+1, recursos[i]);

    }
    
    
}