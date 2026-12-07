/*
 * XREFs of ZwFreezeRegistry
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFreezeRegistry(ULONG TimeOutInSeconds)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
