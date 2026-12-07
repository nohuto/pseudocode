/*
 * XREFs of ZwLockProductActivationKeys
 * Callers:
 *     ExInitializeTimeRefresh
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLockProductActivationKeys(ULONG *pPrivateVer, ULONG *pSafeMode)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
