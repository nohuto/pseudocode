/*
 * XREFs of WfpReleaseSmallWriteLock @ 0x1400BE144
 * Callers:
 *     WfpAleAuthorizeSend @ 0x14006F8C4 (WfpAleAuthorizeSend.c)
 *     WfpIpAddressCheckAndAdd @ 0x1400BDABC (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1400BE00C (WfpIpAddressCheckAndDelete.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1400C0310 (WfpAlepAuthorizeSendCompletion.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400C0370 (WfpProcessInTransportStackIndicationFast.c)
 *     TlShimInspectTcpTransportReceiveFast @ 0x1400C05E0 (TlShimInspectTcpTransportReceiveFast.c)
 *     WfpCompleteOrderEntry @ 0x14015C21C (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x14015C2A0 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x14015C370 (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x14015C408 (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x14015CC30 (WfpRefOrderEntry.c)
 *     IPSecBfeStateChangeCallback @ 0x14018D920 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x14018D9C0 (IPSecProcessBfeStopNotification.c)
 *     IPSecGetSaScheduleCpuIndex @ 0x14018DE7C (IPSecGetSaScheduleCpuIndex.c)
 *     IPSecInitializeSchedulerModule @ 0x14018DF28 (IPSecInitializeSchedulerModule.c)
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x14018E0D4 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x14018E284 (IPSecUpdateSchedulerInfo.c)
 *     IdpCheckAndFireStartEvent @ 0x1401902B4 (IdpCheckAndFireStartEvent.c)
 *     WfpDestroyNexthopIfMap @ 0x1401B5C28 (WfpDestroyNexthopIfMap.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x14026C38C (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x14026CBD4 (IPsecUpdateFwdStateTokenInfo.c)
 *     IdpCheckAndFireStopEvent @ 0x140283D90 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseSmallWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  _DWORD *v3; // rcx

  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  KeReleaseInStackQueuedSpinLock(a2);
}
