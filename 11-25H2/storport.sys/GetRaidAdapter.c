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

_DWORD *__fastcall GetRaidAdapter(__int64 a1)
{
  _DWORD *result; // rax
  _DWORD *v2; // rcx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD **)(a1 + 64);
    if ( *v2 == 1094997074 )
    {
      return v2;
    }
  }
  return result;
}
