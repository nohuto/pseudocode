/*
 * XREFs of EQoSDeReferenceQoSpContext
 * Callers:
 *     EQoSCreateQoSFlow
 *     EQoSDeleteQoSFlow
 *     EQoSDereferenceQoSFlow
 *     EQoSpCreateQoSFlow
 *     EQoSQueryQoSFlowQuotaHistory
 *     EQoSQueryQoSFlowStatistics
 *     EQoSReferenceQoSFlow
 *     EQoSUpdateAppMarkingSetting
 *     EQoSValidateAndReferenceQoSFlow
 *     QimReplaceQoSFlowHandleNBL
 *     TcpEnumerateConnections
 *     TcpGetTcbConnectionObject
 *     UdpEnumerateEndpoints
 * Callees:
 *     RtlAcquireWriteLock
 */

void __fastcall EQoSDeReferenceQoSpContext(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
