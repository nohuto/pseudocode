/*
 * XREFs of UdpCleanupEndpoint @ 0x140064C18
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x140064970 (UdpSendMessagesDatagramsComplete.c)
 *     UdpReceiveDatagrams @ 0x140065580 (UdpReceiveDatagrams.c)
 *     UdpDereferenceEndpoint @ 0x140083360 (UdpDereferenceEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064C70 (UdpCleanupEndpointWorkQueueRoutine.c)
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
