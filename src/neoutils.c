#include <stdio.h>
#include <string.h>
#include "../lib/pub.h"

void clear() {
    printf("\033[3J\033[H\033[2J");
    fflush(stdout);
}

int main() {
    char input[256];

    char* utils_list[] = {
        "(a) addr",
        "(c) clear",
        "(C) cp",
        "(d) dog",
        "(e) echo",
        "(f) false",
        "(l) lsdr",
        "(m) myname",
        "(r) rmdr",
        "(s) sleep",
        "(S) strc",
        "(t) true",
        "(w) wai",
        "(y) yes",
        NULL
    }; char** utils = utils_list;

    clear();
    printf("--------------- Neoutils Hub ---------------\n");
    
    printf(""
        "  (u)tils\n"
        "  (c)redits\n\n"
        "print letter from the list: "
    );
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';

    clear();
    if (!strcmp(input, "u")) {
        printf("\nUtils information page\n");
        for (int i = 0; utils[i] != NULL; i++) {
            printf("%s\n", utils[i]);
        }
        printf("print letter from the list: ");
        fgets(input, sizeof(input), stdin);
        input[strcspn(input, "\n")] = '\0';

        if (!strcmp(input, "a")) {
            printf("\n"
                "   Info about addr (AdDr == Add Dir)\n"
                "--------------- Flags ---------------\n"
                " AdDr has no flags yet :/\n"
                "--------- Basic functional ----------\n"
                " Making directory. that's why it's\n"
                "called \"Add Dir\"\n"
                "-------------------------------------\n"
            );
        } else if (!strcmp(input, "c")) {
            printf("\n"
                "  Info about clear\n"
                "--------------- Flags ---------------\n"
                " Clear has no flags yet :/\n"
                "--------- Basic functional ----------\n"
                " Clears your shell\n"
                "-------------------------------------\n"
            );
        } else if (!strcmp(input, "C")) {
            printf("\n"
                "   Info about cp (Copy)\n"
                "--------------- Flags ---------------\n"
                " cp has no flags yet :/\n"
                "--------- Basic functional ----------\n"
                " Copying file. Only file. Not dir\n"
                "-------------------------------------\n"
            );
        } else if (!strcmp(input, "d")) {
            printf("\n"
                "   Info about dog\n"
                "--------------- Flags ---------------\n"
                " %s-n --nums%s : Numerating lines on\n"
                " the left side of the shell\n"
                "--------- Basic functional ----------\n"
                " Output text file content\n"
                "-------------------------------------\n",
                col1, col0
            );
        } else if (!strcmp(input, "e")) {
            printf("\n"
                "   Info about echo\n"
                "--------------- Flags ---------------\n"
                " Have no flags yet :/\n"
                "--------- Basic functional ----------\n"
                " Prints string or variable\n"
                "-------------------------------------\n"
            );
        } else if (!strcmp(input, "f")) {
            printf("\n"
                "   Info about false\n"
                "--------------- Flags ---------------\n"
                " Have no flags yet\n"
                "--------- Basic functional ----------\n"
                " Returns Bool False value\n"
                "-------------------------------------\n"
            );
        } else printf("Coming soon...\n");
    } else if (!strcmp(input, "c")) {
        printf(""
            "--------------- Credits ---------------\n"
            " -    Version     -      Beta 2.0    -\n"
            " -  Hub version   -      Alpha 0.2   -\n"
            "---------------------------------------\n"
            " -    NeoriAKM    -  Main developper -\n"
            " -    Utils for   -    Progwilinux   -\n"
            "---------------------------------------\n"
        );
    }

    return 0;
}
