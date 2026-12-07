/*
 * XREFs of ZwRegisterThreadTerminatePort
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRegisterThreadTerminatePort(HANDLE PortHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
