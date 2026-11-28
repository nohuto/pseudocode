/*
 * XREFs of TcpCleanupEndpoint @ 0x14008E770
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1400641E0 (TcpCreateListenerInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1400800B0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140081100 (TcpBindEndpointInspectComplete.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x14008B700 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSockOptEndpoint @ 0x14008D230 (TcpSetSockOptEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400BAA00 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpFinishDeferredPortSelection @ 0x14012FA04 (TcpFinishDeferredPortSelection.c)
 *     TcpEnumerateBoundEndpoints @ 0x14014855C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014881C (TcpEnumerateBoundEndpoints_scrap.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 144);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v1);
  *v1 = 0LL;
  return TcpCleanupEndpointWorkQueueRoutine(v1);
}
