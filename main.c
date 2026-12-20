#include ".assignment/dhbw.h"

int main(int argc, char const *argv[]) {
    // Starting values to edit
    int a = 1;
    int b = 2;
    int c = 3;
    int d = 4;
    int e = 5;
    int f = 6;

    // DO NOT EDIT ANYTHING BELOW THIS POINT

    // Operations
    dhbw_print_line("Calculation results (<expected>: <calculated>)");
    dhbw_print_integer("40", b * - d / - c + a);
    dhbw_print_integer("0", !(b == d + 3 * c));
    dhbw_print_integer("0", a > 0 || a < 0);
    dhbw_print_integer("10", b + 2 * c);
    dhbw_print_integer("32", b << 2);
    dhbw_print_integer("4", b / 2 & d);
    dhbw_print_integer("0", ~(d - e));
    dhbw_print_integer("1", (f >> c) == (c << (b >> 2)) && (f & d) == e - d);

    // Print out starting values
    dhbw_print_line("\nStarting values used:");
    dhbw_print_integer("a", a);
    dhbw_print_integer("b", b);
    dhbw_print_integer("c", c);
    dhbw_print_integer("d", d);
    dhbw_print_integer("e", e);
    dhbw_print_integer("f", f);
    return 0;
}
