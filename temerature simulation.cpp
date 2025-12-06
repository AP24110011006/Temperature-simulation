#include <stdio.h>
#include <math.h>

void sort(double a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                double t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
}

int main() {
    int n;
    printf("Enter number of hours: ");
    scanf("%d", &n);

    double temp[n];
    printf("Enter %d temperatures:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%lf", &temp[i]);

    double sum = 0;
    for (int i = 0; i < n; i++)
        sum += temp[i];

    double avg = sum / n;

    double max = temp[0], min = temp[0];
    int max_i = 0, min_i = 0;
    for (int i = 1; i < n; i++) {
        if (temp[i] > max) {
            max = temp[i];
            max_i = i;
        }
        if (temp[i] < min) {
            min = temp[i];
            min_i = i;
        }
    }

    double sorted[n];
    for (int i = 0; i < n; i++)
        sorted[i] = temp[i];
    sort(sorted, n);

    double median;
    if (n % 2 == 1)
        median = sorted[n/2];
    else
        median = (sorted[n/2 - 1] + sorted[n/2]) / 2.0;

    double var = 0;
    for (int i = 0; i < n; i++)
        var += (temp[i] - avg) * (temp[i] - avg);
    var /= n;

    double stddev = sqrt(var);

    printf("\nAverage: %.2f\n", avg);
    printf("Highest: %.2f at hour %d\n", max, max_i);
    printf("Lowest: %.2f at hour %d\n", min, min_i);
    printf("Median: %.2f\n", median);
    printf("Variance: %.2f\n", var);
    printf("Standard Deviation: %.2f\n", stddev);

    printf("\nTemperatures:\n");
    for (int i = 0; i < n; i++)
        printf("Hour %2d: %.2f\n", i, temp[i]);

    return 0;
}
