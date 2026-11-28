/*
 * XREFs of WfpReleaseSmallWriteLock @ 0x1400BDD84
 * Callers:
 *     WfpAleAuthorizeSend @ 0x14006F884 (WfpAleAuthorizeSend.c)
 *     WfpIpAddressCheckAndAdd @ 0x1400BD6FC (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1400BDC4C (WfpIpAddressCheckAndDelete.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1400BFF50 (WfpAlepAuthorizeSendCompletion.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400BFFB0 (WfpProcessInTransportStackIndicationFast.c)
 *     TlShimInspectTcpTransportReceiveFast @ 0x1400C0220 (TlShimInspectTcpTransportReceiveFast.c)
 *     WfpCompleteOrderEntry @ 0x14015C43C (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x14015C4C0 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x14015C590 (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x14015C628 (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x14015CE50 (WfpRefOrderEntry.c)
 *     IPSecBfeStateChangeCallback @ 0x14018DB30 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x14018DBD0 (IPSecProcessBfeStopNotification.c)
 *     IPSecGetSaScheduleCpuIndex @ 0x14018E08C (IPSecGetSaScheduleCpuIndex.c)
 *     IPSecInitializeSchedulerModule @ 0x14018E138 (IPSecInitializeSchedulerModule.c)
 *     IPSecOptionalUpdateSaCpuSchedule @ 0x14018E2E4 (IPSecOptionalUpdateSaCpuSchedule.c)
 *     IPSecUpdateSchedulerInfo @ 0x14018E494 (IPSecUpdateSchedulerInfo.c)
 *     IdpCheckAndFireStartEvent @ 0x1401904C4 (IdpCheckAndFireStartEvent.c)
 *     WfpDestroyNexthopIfMap @ 0x1401B5F08 (WfpDestroyNexthopIfMap.c)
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
