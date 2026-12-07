/*
 * XREFs of ZwResetEvent
 * Callers:
 *     DifZwResetEventWrapper
 *     PfSnVolumeCheckIsSdBus
 *     PfSnVolumeCheckSeekPenalty
 *     PiDrvDbLoadNodeWorkerCallback
 *     PnpHardwareConfigCreateBootDriverFlags
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwResetEvent(HANDLE EventHandle, PLONG PreviousState)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
