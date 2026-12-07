/*
 * XREFs of ZwRollbackRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRollbackRegistryTransaction(HANDLE RegistryTransactionHandle, ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
