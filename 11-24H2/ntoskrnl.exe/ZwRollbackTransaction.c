/*
 * XREFs of ZwRollbackTransaction
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRollbackTransaction(HANDLE TransactionHandle, BOOLEAN Wait)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
