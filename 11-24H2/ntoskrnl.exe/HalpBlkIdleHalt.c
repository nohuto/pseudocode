/*
 * XREFs of HalpBlkIdleHalt
 * Callers:
 *     HalpBlkIdleLoop
 * Callees:
 *     <none>
 */

void __noreturn HalpBlkIdleHalt()
{
  _enable();
  __halt();
}
