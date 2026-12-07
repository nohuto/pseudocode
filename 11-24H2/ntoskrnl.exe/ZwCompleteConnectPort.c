/*
 * XREFs of ZwCompleteConnectPort
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCompleteConnectPort(HANDLE PortHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
