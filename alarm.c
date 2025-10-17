#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // CGI headers
    printf("Content-Type: text/html\n\n");

    // Get current time
    time_t t = time(NULL);
    struct tm *tm_info = localtime(&t);

    // Format time
    char time_str[9];
    strftime(time_str, sizeof(time_str), "%H:%M:%S", tm_info);

    // Print HTML response
    printf("<html><head><title>Clock</title></head><body>");
    printf("<h1>Current Time (Server): %s</h1>", time_str);
    printf("</body></html>");

    return 0;
}
