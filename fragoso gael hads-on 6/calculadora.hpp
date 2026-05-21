#ifndef CALCULADORA_HPP
#define CALCULADORA_HPP

class calculadora {
    private:
    double dataset[2][2];
    double totalllueve;
    double totalnollueve;
    double totalnublado;
    double totalnonublado;
    double totalfinal;

    public:
    calculadora();
    void imprimirmarginal();
    void imprimirconjunta();
    void imprimircondicional();
};

#endif