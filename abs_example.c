#include <stdio.h>
int popa(int x);

int main() {
printf("%d", popa(14));
}

int popa(int x) {
        if (x >= 0)
    return x;
else
    return -x;
}
