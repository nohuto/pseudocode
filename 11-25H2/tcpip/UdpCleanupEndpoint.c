/*
 * XREFs of UdpCleanupEndpoint @ 0x140064C58
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x1400649B0 (UdpSendMessagesDatagramsComplete.c)
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 *     UdpDereferenceEndpoint @ 0x1400833A0 (UdpDereferenceEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 208);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v1);
  *v1 = 0LL;
  return UdpCleanupEndpointWorkQueueRoutine(v1);
}
