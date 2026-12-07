/*
 * XREFs of ZwSetDefaultHardErrorPort
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetDefaultHardErrorPort(HANDLE DefaultHardErrorPort)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
