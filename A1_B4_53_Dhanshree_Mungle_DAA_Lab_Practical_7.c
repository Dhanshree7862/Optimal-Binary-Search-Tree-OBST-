#include <stdio.h>

#define MAX 100
#define INF 1e9

int main() {
    int n, i, j, r, length;
    int keys[MAX];
    double p[MAX], q[MAX];
    double e[MAX][MAX], w[MAX][MAX];
    int root[MAX][MAX];

    printf("Enter number of book IDs (n): ");
    scanf("%d", &n);

    printf("Enter %d sorted book IDs:\n", n);
    for (i = 1; i <= n; i++) 
    {
        scanf("%d", &keys[i]);
    }

    printf("Enter %d probabilities of successful searches (p[i]):\n", n);
    for (i = 1; i <= n; i++) 
    {
        scanf("%lf", &p[i]);
    }

    printf("Enter %d probabilities of unsuccessful searches (q[i]):\n", n + 1);
    for (i = 0; i <= n; i++) 
    {
        scanf("%lf", &q[i]);
    }

    for (i = 0; i <= n; i++) 
    {
        e[i][i] = q[i];
        w[i][i] = q[i];
    }

    for (length = 1; length <= n; length++) 
    {
        for (i = 0; i <= n - length; i++) 
        {
            j = i + length;
            e[i][j] = INF;
            w[i][j] = w[i][j - 1] + p[j] + q[j];

            for (r = i + 1; r <= j; r++) 
            {
                double t = e[i][r - 1] + e[r][j] + w[i][j];
                if (t < e[i][j]) 
                {
                    e[i][j] = t;
                    root[i][j] = r;
                }
            }
        }
    }

    printf("Minimum expected cost of OBST: %.4lf\n", e[0][n]);
    printf("the W matrix is: \n");
    for( i=0; i<=n;i++)
    {
        for(j=0;j<=n;j++)
        {
            printf("%d  ",w[i]);
        }
            printf("\n");

    }
    printf("the e matrix is: \n");
    for( i=0; i<=n;i++)
    {
        for(j=0;j<=n;j++)
        {
            printf("%d  ",e[i]);
        }
            printf("\n");

    }
    return 0;
}