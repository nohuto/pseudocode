/*
 * XREFs of NtYieldExecution
 * Callers:
 *     <none>
 * Callees:
 *     KeYieldExecution
 */

NTSTATUS __noreturn NtYieldExecution(void)
{
  __int64 v0; // rdx

  return KeYieldExecution(0, v0);
}
