#include "calculadora.hpp"
#include <cstdio>

calculadora::calculadora(){
    dataset[0][0]=7.0;  //nublado y lloviendo
    dataset[0][1]=3.0;  //solo llueve 
    dataset[1][0]=2.0;  //solo nublado
    dataset[1][1]=6.0;  //no hay nada 

    totalllueve=dataset[0][0]+dataset[0][1];
    totalnollueve=dataset[1][0]+dataset[1][1];
    totalnublado=dataset[0][0]+dataset[1][0];
    totalnonublado=dataset[0][1]+dataset[1][1];
    totalfinal=totalllueve+totalnollueve;
}

void calculadora::imprimirmarginal(){
    printf("\n-- probabilidaddes marginales --\n");
    printf("P(A)  [probabilidad que este nublado]:  %.4f\n",totalnublado/totalfinal);
    printf("P(A`)  [probabilidad que no este nublado]:  %.4f\n",totalnonublado/totalfinal);
    printf("P(B)  [probabilidad que llueva]:  %.4f\n",totalllueve/totalfinal);
    printf("P(B`)  [probabilidad que no llueva]:  %.4f\n",totalnollueve/totalfinal);
}
void calculadora::imprimirconjunta(){
    printf("\n-- probabilidades conjuntas --\n");
    printf("P(A y B)  [nublado y llueve]:  %.4f\n",dataset[0][0]/totalfinal);
    printf("P(A` y B)  [no nublado y llueve]:  %.4f\n",dataset[0][1]/totalfinal);
    printf("P(A y B`)  [nublado y no llueve]:  %.4f\n",dataset[1][0]/totalfinal);
    printf("P(A` y B`)  [no nublado y no llueve]:  %.4f\n",dataset[1][1]/totalfinal);
}
void calculadora::imprimircondicional(){
    printf("\n--  probabilidad condicional  --\n");
    double probAyB=dataset[0][0]/totalfinal;
    double probB=totalllueve/totalfinal;
    printf("P(A|B)  [probabilidad de nublado por que esta lloviendo]:  %.4f\n", probAyB/probB);
    double probA=totalnublado/totalfinal;
    printf("P(B|A)  [probabilidad de lluvia por lo nublado]:  %.4f\n", probAyB/probA);

}