/*
 * XREFs of TcpCleanupEndpoint @ 0x14008E3B0
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1400641A0 (TcpCreateListenerInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x140080070 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1400810C0 (TcpBindEndpointInspectComplete.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x14008B340 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400BA640 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpFinishDeferredPortSelection @ 0x14012F874 (TcpFinishDeferredPortSelection.c)
 *     TcpEnumerateBoundEndpoints @ 0x1401483CC (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014868C (TcpEnumerateBoundEndpoints_scrap.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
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
