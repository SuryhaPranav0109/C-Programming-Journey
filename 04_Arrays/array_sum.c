#include <stdio.h>
int main() {
    int numbers[] = {10, 20, 30, 40, 50};
    int sum = 0;
    int length = sizeof(numbers) / sizeof(numbers[0]);
    for (int i = 0; i < length; i++) {
        sum += numbers[i];
    }
    printf("Sum of array elements: %d\n", sum);
    return 0;
}
