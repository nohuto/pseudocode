/*
 * XREFs of WfpReleaseSmallWriteLock
 * Callers:
 *     IdpCheckAndFireStartEvent
 *     IdpCheckAndFireStopEvent
 *     IPSecBfeStateChangeCallback
 *     IPsecGetRemoteTokensFromFwdState
 *     IPSecGetSaScheduleCpuIndex
 *     IPSecInitializeSchedulerModule
 *     IPSecOptionalUpdateSaCpuSchedule
 *     IPSecProcessBfeStopNotification
 *     IPsecUpdateFwdStateTokenInfo
 *     IPSecUpdateSchedulerInfo
 *     TlShimInspectTcpTransportReceiveFast
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeSendCompletion
 *     WfpCompleteOrderEntry
 *     WfpCreateAndInsertOrderEntry
 *     WfpDerefOrderEntry
 *     WfpDestroyNexthopIfMap
 *     WfpDrainOrderList
 *     WfpIpAddressCheckAndAdd
 *     WfpIpAddressCheckAndDelete
 *     WfpProcessInTransportStackIndicationFast
 *     WfpRefOrderEntry
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseSmallWriteLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  _DWORD *v3; // rcx

  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
    {
      *v3 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(a2);
}
