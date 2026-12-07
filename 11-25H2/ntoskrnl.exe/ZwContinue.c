/*
 * XREFs of ZwContinue
 * Callers:
 *     RtlRestoreContext
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwContinue(PCONTEXT ContextRecord, BOOLEAN TestAlert)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
