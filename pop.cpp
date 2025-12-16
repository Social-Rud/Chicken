#include <iostream>
#include <cmath>
#include <vector>

int bias = 2;
std::vector<double> inputs = {1,2,3};
std::vector<double> weights = {0.7,0.8,0.9};

class Nueron{
    public:
double sigmoid(double inputs) {;
    double result = 1 / (1 + std::exp(-inputs));
    std::cout << result << std::endl;
    return result;
}


void activation(double nu){
    sigmoid(nu);
}

void nueron_chickenbob(double input, double weights){
    double nu=(input * weights)+bias;
    activation(nu);
    return activation(nu);
}
};

int neruon () {
    Nueron nueron1;

    for (size_t i = 0; i < inputs.size(); i++) {
        nueron1.nueron_chickenbob(inputs[i], weights[i]);
    }

    return 0;
}
