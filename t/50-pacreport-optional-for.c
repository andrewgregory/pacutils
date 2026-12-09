#include <stdlib.h>

#include "pacutils_test.h"

int main(void) {
  tap_plan(1);
  tap_ok(system("../src/pacreport --optional-for --help >/dev/null 2>&1") == 0,
      "accept --optional-for before --help");
  return tap_finish();
}
