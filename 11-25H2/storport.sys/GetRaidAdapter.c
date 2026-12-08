/*
 * XREFs of GetRaidAdapter
 * Callers:
 *     RaFlushDFxQueue
 *     RaidAdapterPowerDownDeviceCompletion
 *     RaidAdapterQueryDevicePowerCompletionRoutine
 *     RaidAdapterQuerySystemPowerCompletionRoutine
 *     RaidAdapterSetDevicePowerCompletionRoutine
 *     RaidAdapterSetSystemPowerCompletion
 *     RaidAdapterStopOnPowerdown
 *     RaidRegisterPerfStates
 *     RaInsertDFxQueue
 *     RaProcessDFxPendingIrp
 *     RaProcessDFxQueuedRequests
 *     StorInitializeEventNotificationResources
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetRaidAdapter(_DEVICE_OBJECT *a1)
{
  _DWORD *result; // rax
  _DWORD *DeviceExtension; // rcx

  result = 0LL;
  if ( a1 )
  {
    DeviceExtension = a1->DeviceExtension;
    if ( *DeviceExtension == 1094997074 )
    {
      return DeviceExtension;
    }
  }
  return result;
}
