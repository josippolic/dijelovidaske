#include <stdio.h>

int main(){

    float duljina;
    int dijelovi=0;
    float duljina_dijela;

    printf("Unesite duljinu štapa u metrima: ");
    scanf("%f",&duljina);

    if(duljina<1){
        printf("daska se ne pili.\n");
    }

    else if(duljina >=1 && duljina<3){
        dijelovi=2;
    }

    else if(duljina >=3 && duljina<8){
        dijelovi=3;
    }

    else if(duljina >=8){
        dijelovi=4;
    }

    if (dijelovi>0) {
        duljina_dijela=duljina/dijelovi;
        printf("Štap će biti podijeljen na %d dijelova.\n",dijelovi);
        printf("Duljina svakog dijela je: %.2f metara.\n",duljina_dijela);
    }

    return 0;
}