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

_DWORD *__fastcall GetNvmeAdapter(__int64 a1)
{
  _DWORD *result; // rax
  _DWORD *v2; // rcx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD **)(a1 + 64);
    if ( *v2 == 1314275652 )
    {
      return v2;
    }
  }
  return result;
}
