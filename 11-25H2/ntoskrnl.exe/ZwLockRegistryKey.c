/*
 * XREFs of ZwLockRegistryKey
 * Callers:
 *     NtLockProductActivationKeys
 *     SepZwLockRegistryKey
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLockRegistryKey(HANDLE KeyHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
