/*
 * XREFs of _purecall
 * Callers:
 *     <none>
 * Callees:
 *     RtlRaiseStatus
 */

void __noreturn purecall()
{
  RtlRaiseStatus(STATUS_NOT_IMPLEMENTED);
}
