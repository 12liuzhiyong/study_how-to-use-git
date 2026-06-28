#include <stdio.h>

int main() {
    int a = 5;
    int b = 10;
    int sum = a + b;
    
    printf("计算结果: sum = %d\n", sum);
    
    if (sum > 10) {
        printf("调试成功！结果大于 10。\n");
    }
    
    return 0;
}