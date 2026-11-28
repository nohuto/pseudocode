/*
 * XREFs of WfpAllocFromNPagedLookasideList @ 0x140106220
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x140132D98 (WfpSysTimerQueuePassiveCallback.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14018C838 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IdpCreateStateEntry @ 0x14018FD78 (IdpCreateStateEntry.c)
 *     IPSecCreateNsConnEntry @ 0x140268FC0 (IPSecCreateNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 *     IPsecCreateFwdStateHelper @ 0x14026B8BC (IPsecCreateFwdStateHelper.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x14026F114 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecInitAuth @ 0x1402763F0 (IPSecInitAuth.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x14027D888 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x140282DF0 (IdpQosCreatePacerHandle.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall WfpAllocFromNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 v7; // rax

  v3 = 0LL;
  v4 = ExAllocateFromNPagedLookasideList(a1);
  *a2 = v4;
  if ( !v4 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v5, (int)"ExAllocateFromNPagedLookasideList", -1073741801);
    v3 = v7;
    if ( v7 )
      WfpReportError(v7, (int)"WfpAllocFromNPagedLookasideList");
  }
  return v3;
}
