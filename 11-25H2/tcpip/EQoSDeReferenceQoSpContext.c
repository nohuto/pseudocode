/*
 * XREFs of EQoSDeReferenceQoSpContext @ 0x14004F704
 * Callers:
 *     EQoSReferenceQoSFlow @ 0x14004F40C (EQoSReferenceQoSFlow.c)
 *     QimReplaceQoSFlowHandleNBL @ 0x14004F470 (QimReplaceQoSFlowHandleNBL.c)
 *     EQoSDereferenceQoSFlow @ 0x14004F784 (EQoSDereferenceQoSFlow.c)
 *     TcpGetTcbConnectionObject @ 0x140093DA0 (TcpGetTcbConnectionObject.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x14011BDEC (EQoSValidateAndReferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x14012C05C (EQoSCreateQoSFlow.c)
 *     TcpEnumerateConnections @ 0x140137560 (TcpEnumerateConnections.c)
 *     UdpEnumerateEndpoints @ 0x140138800 (UdpEnumerateEndpoints.c)
 *     EQoSDeleteQoSFlow @ 0x140172984 (EQoSDeleteQoSFlow.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x140172A4C (EQoSQueryQoSFlowQuotaHistory.c)
 *     EQoSQueryQoSFlowStatistics @ 0x140172AF4 (EQoSQueryQoSFlowStatistics.c)
 *     EQoSUpdateAppMarkingSetting @ 0x140172BB8 (EQoSUpdateAppMarkingSetting.c)
 *     EQoSpCreateQoSFlow @ 0x140173234 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 */

void __fastcall EQoSDeReferenceQoSpContext(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 96), 0xFFFFFFFE) == 3 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = *(void **)(v2 + 24);
    *(_QWORD *)(v2 + 24) = 0LL;
    RtlAcquireWriteLock(a1 + 104, &LockHandle);
    *(_QWORD *)(a1 + 88) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    NmrClientDetachProviderComplete(v3);
  }
}
