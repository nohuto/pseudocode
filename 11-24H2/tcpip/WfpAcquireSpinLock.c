/*
 * XREFs of WfpAcquireSpinLock @ 0x1400C046C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     WfpAleAuthorizeSend @ 0x14006F884 (WfpAleAuthorizeSend.c)
 *     IPSecCpuSchedulerOnPolicyChange @ 0x1400BFE64 (IPSecCpuSchedulerOnPolicyChange.c)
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
