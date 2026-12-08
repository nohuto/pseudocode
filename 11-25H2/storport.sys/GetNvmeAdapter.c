/*
 * XREFs of GetNvmeAdapter
 * Callers:
 *     NvmeAdapterPowerDownDeviceCompletion
 *     NvmeAdapterPowerUpDeviceCompletion
 *     NvmeAdapterQueryCapabilitiesIrpCompletion
 *     NvmeAdapterQueryDevicePowerCompletionRoutine
 *     NvmeAdapterQuerySystemPowerCompletionRoutine
 *     NvmeAdapterSetDevicePowerCompletionRoutine
 *     NvmeAdapterSetSystemPowerCompletion
 *     NvmeAdapterStopOnPowerdown
 *     NvmeAdapterWaitForOutstandingIoComplete
 *     NvmeRegisterPerfStates
 *     RaFlushDFxQueue
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     RaProcessDFxPendingIrp
 *     RaProcessDFxQueuedRequests
 *     StorInitializeEventNotificationResources
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetNvmeAdapter(_DEVICE_OBJECT *a1)
{
  _DWORD *result; // rax
  _DWORD *DeviceExtension; // rcx

  result = 0LL;
  if ( a1 )
  {
    DeviceExtension = a1->DeviceExtension;
    if ( *DeviceExtension == 1314275652 )
    {
      return DeviceExtension;
    }
  }
  return result;
}
