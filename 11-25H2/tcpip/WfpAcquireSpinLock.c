/*
 * XREFs of WfpAcquireSpinLock @ 0x1400C082C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     WfpAleAuthorizeSend @ 0x14006F8C4 (WfpAleAuthorizeSend.c)
 *     IPSecCpuSchedulerOnPolicyChange @ 0x1400C0224 (IPSecCpuSchedulerOnPolicyChange.c)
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
 *     IPsecGetRemoteTokensFromFwdState @ 0x14026C38C (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x14026CBD4 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x14027E3D0 (IPSecServiceWorkItems.c)
 *     IdpCheckAndFireStopEvent @ 0x140283D90 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireSpinLock(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  KIRQL CurrentIrql; // bl
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
}
