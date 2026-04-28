#include <stdio.h>
int main() {
    int c;
    c = 0;
    while (c < 10) {
        c++; // c <- c+1
        printf("%d ", c);
    }
    printf("\n");
    return 0;
}