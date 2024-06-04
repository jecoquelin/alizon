#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdint.h>



int main() {
    unsigned int nb = 7 ;

    unsigned int res = (nb << 1);

    //printf("nb = %d, res = %d", nb, res); 

/*
    char chaine[100] ;
    strcpy(chaine, "Bonjour !");

    char resC[100] ;
    strcpy(resC, strcat(chaine, "1"));

    printf("chaine = %s, resC = %s", chaine, resC);
*/    
    /*
    int i ;
    char message[100] ;
    char newM[100];
    strcpy(message, "Bonjour !");

    for (i = 0 ; i < strlen(message); i++){
        printf("%c = %d\t", message[i], message[i]);
        newM[i] = (message[i] << 1) ;
        printf("--> %d ou %d = %d\n", newM[i], *message, *message << 0111);
    }*/

    uint64_t messageBinaire;
    char *message = "Bonjour !" ;
    int tailleMessage = strlen(message);
    int i ;
    int nbB ;
    for(i=0;i<8*tailleMessage;i++){
        //printf("%d", 0 != (message[i/8] & 1 << (~i&7)));
        // printf("\n%d\n\n", nb) ;
        *messageBinaire << (0 != (message[i/8] & 1 << (~i&7)));
        //printf("%s", )
    }
    //printf("%s\n", messageBinaire);
   /*
    int r[64] = {7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22, 5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20, 4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23, 6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21};
    printf("\n");
    for (int j = 0 ; j < 64 ; j++){
        printf("%d ", r[j]);
    }

    */
}


