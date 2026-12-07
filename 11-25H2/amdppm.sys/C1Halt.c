/*
 * XREFs of C1Halt
 * Callers:
 *     C1Idle
 *     IoHaltC1Idle
 * Callees:
 *     <none>
 */

void __noreturn C1Halt()
{
  _enable();
  __halt();
}
