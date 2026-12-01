class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();

        if (n == 0) return 0;

        if (k >= n / 2) {
            int profit = 0;
            for (int i = 1; i < n; i++) {
                if (prices[i] > prices[i - 1])
                    profit += prices[i] - prices[i - 1];
            }
            return profit;
        }

        vector<int> prev(n, 0), curr(n, 0);

        for (int t = 1; t <= k; t++) {
            int maxDiff = -prices[0];

            for (int i = 1; i < n; i++) {
                curr[i] = max(curr[i - 1], prices[i] + maxDiff);
                maxDiff = max(maxDiff, prev[i] - prices[i]);
            }

            prev = curr;
        }

        return prev[n - 1];
    }
};