/*
 * XREFs of EQoSDeReferenceQoSpContext @ 0x14004F664
 * Callers:
 *     EQoSReferenceQoSFlow @ 0x14004F36C (EQoSReferenceQoSFlow.c)
 *     QimReplaceQoSFlowHandleNBL @ 0x14004F3D0 (QimReplaceQoSFlowHandleNBL.c)
 *     EQoSDereferenceQoSFlow @ 0x14004F6E4 (EQoSDereferenceQoSFlow.c)
 *     TcpGetTcbConnectionObject @ 0x1400939E0 (TcpGetTcbConnectionObject.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x14011BB4C (EQoSValidateAndReferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x14012BDBC (EQoSCreateQoSFlow.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 *     UdpEnumerateEndpoints @ 0x140138670 (UdpEnumerateEndpoints.c)
 *     EQoSDeleteQoSFlow @ 0x140172B94 (EQoSDeleteQoSFlow.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x140172C5C (EQoSQueryQoSFlowQuotaHistory.c)
 *     EQoSQueryQoSFlowStatistics @ 0x140172D04 (EQoSQueryQoSFlowStatistics.c)
 *     EQoSUpdateAppMarkingSetting @ 0x140172DC8 (EQoSUpdateAppMarkingSetting.c)
 *     EQoSpCreateQoSFlow @ 0x140173444 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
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
