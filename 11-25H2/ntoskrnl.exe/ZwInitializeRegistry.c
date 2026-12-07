/*
 * XREFs of ZwInitializeRegistry
 * Callers:
 *     NtInitializeRegistry
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwInitializeRegistry(USHORT BootCondition)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
