/*
 * XREFs of InetInspectCleanupEndpoint @ 0x14008F5C0
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400627F0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x140064FCC (RawCleanupEndpoint.c)
 *     TcpInspectListenerReceive @ 0x140086150 (TcpInspectListenerReceive.c)
 *     TcpCleanupSynTcb @ 0x1400BB684 (TcpCleanupSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
 * Callees:
 *     QimInspectCleanupEndpoint @ 0x14008F600 (QimInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F6A4 (WfpAleEndpointTeardownHandler.c)
 */

__int64 __fastcall InetInspectCleanupEndpoint(__int64 a1)
{
  QimInspectCleanupEndpoint(a1);
  WfpStreamEndpointCleanupBegin(a1);
  return WfpAleEndpointTeardownHandler(a1);
}
