#include "stdio.h"
#include <sys/socket.h>
#include <netinet/in.h>

int main() {
    printf("Hello World!\n");

    int s = socket(AF_INET, SOCK_STREAM, 0);

    struct sockaddr_in addr;
    addr.sin_addr = "loccal"
    addr.sin_port = 8080;
    

    bind(s, (struct sockaddr *)&addr, sizeof(addr));
    
    return 0;
}