#include <stdio.h>
#include <errno.h>
#include <unistd.h>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        fprintf(stderr, "rmdr: missing argument\n");
        return 1;
    }

    for (int i=1; i < argc; i++) {
        if (rmdir(argv[i])==-1) {
            perror("rmdr");
            return 1;
        }
    }
    return 0;
}
