/*
 * XREFs of NtContinue
 * Callers:
 *     <none>
 * Callees:
 *     NtContinueEx
 */

NTSTATUS NtContinue(PCONTEXT ContextRecord, BOOLEAN TestAlert)
{
  return NtContinueEx(ContextRecord, (PVOID)TestAlert);
}
