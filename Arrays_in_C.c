# include <stdio.h>

int main() {
    // array = a fixed-size collection of elements of the same data types
    int numbers[] = {10, 20, 30, 40, 50, 60, 70};

    int size = sizeof(numbers) / sizeof(numbers[0]);

    
    for(int i = 0; i < size; i++){
        printf("%d ", numbers[i]);
    }
    

    return 0;

}