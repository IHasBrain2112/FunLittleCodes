#include <stdio.h>

int fibonacciSequential(int nthFibonacci) {
    int numbers[] = {0, 1};

    for(int i = 2; i <= nthFibonacci; i++){
        numbers[i % 2] = numbers[0] + numbers[1];
    }
    return numbers[nthFibonacci % 2];
}

int fibonacciRecursive(int nthFibonacci) {
    if(nthFibonacci == 0)
        return 0;
    if(nthFibonacci == 1)
        return 1;
    return fibonacciRecursive(nthFibonacci - 1) + fibonacciRecursive(nthFibonacci - 2);
}

int main(){
    for(int i = 0; i < 21; i++){
        printf("F%d: %d | %d \n", i, fibonacciRecursive(i), fibonacciSequential(i));
    }
}