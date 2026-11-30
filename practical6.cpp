Skip to content
vishnu132468
DAA
Repository navigation
Code
Issues
Pull requests
Agents
Actions
Projects
Wiki
Security and quality
Insights
Settings
Commit 6c4affc
vishnu132468
vishnu132468
authored
on Sep 28
Verified
Implement matrix chain multiplication algorithm
main
1 parent 
7171e2b
 commit 
6c4affc
1 file changed

+47
Lines changed: 47 additions & 0 deletions
File tree
Filter files…
Practical6.cpp
Search within code
 
Customizable line height
The default line height has been increased for improved accessibility. You can choose to enable a more compact line height from the view settings menu.

‎Practical6.cpp‎
+47
Lines changed: 47 additions & 0 deletions
Original file line number	Diff line number	Diff line change
@@ -0,0 +1,47 @@
#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int n;
    cout << "Enter number of matrices: ";
    cin >> n;
    int p[n + 1];
    cout << "Enter dimensions: ";
    for (int i = 0; i <= n; i++)
        cin >> p[i];
    int dp[n + 1][n + 1];
    // Cost of one matrix is 0
    for (int i = 1; i <= n; i++)
        dp[i][i] = 0;
    // Length of chain
    for (int len = 2; len <= n; len++)
    {
        for (int i = 1; i <= n - len + 1; i++)
        {
            int j = i + len - 1;
            dp[i][j] = INT_MAX;
            for (int k = i; k < j; k++)
            {
                int cost = dp[i][k] +
                           dp[k + 1][j] +
                           p[i - 1] * p[k] * p[j];
                if (cost < dp[i][j])
                    dp[i][j] = cost;
            }
        }
    }
    cout << "Minimum multiplications = "
         << dp[1][n];
    return 0;
}
0 commit comments
Comments
0
 (0)
Comment
You're not receiving notifications from this thread.

