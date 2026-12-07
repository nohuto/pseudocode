/*
 * XREFs of ZwGetDevicePowerState
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetDevicePowerState(HANDLE Device, PDEVICE_POWER_STATE State)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
