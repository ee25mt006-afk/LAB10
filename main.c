#include <stdint.h>

// Recursive function to calculate sum of series: 1 + 2 + 3 + ... + k
int series_sum(int k)
{
    // Volatile local variables to occupy stack space (dummy variables)
    volatile int a = 1;
    volatile int b = 2;
    volatile int c = 3;
    volatile int d = 4;
    volatile int e = 5;

    // Base case to terminate recursion
    if (k <= 0)
    {
        return 0;
    }
    else
    {
        // Recursive call
        return k + series_sum(k - 1);
    }
}

int main(void)
{
    int result;
    int k = 8;   // Change this value to test different recursion depths

    result = series_sum(k);   // Call the recursive function

    // Infinite loop to hold the program (so you can observe stack in debugger)
    while (1)
    {
        // You can place a breakpoint here to view final result or stack frame
    }
}
