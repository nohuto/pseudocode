/*
 * XREFs of UdpCleanupEndpoint
 * Callers:
 *     UdpDereferenceEndpoint
 *     UdpReceiveDatagrams
 *     UdpSendMessagesDatagramsComplete
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine
 */

void __fastcall UdpCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdx

  v1 = (_QWORD *)(a1 + 208);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, (__int64)v1);
  }
  else
  {
    *v1 = 0LL;
    UdpCleanupEndpointWorkQueueRoutine(v1, v2);
  }
}
