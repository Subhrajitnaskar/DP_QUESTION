// Fibonacci Number (Top-Down & Bottom-Up)
// Top-Down (Memoization)

int fib(int n, vector<int>& dp) {
    if (n <= 1) return n;
    if (dp[n] != -1) return dp[n];
    return dp[n] = fib(n - 1, dp) + fib(n - 2, dp);
}
