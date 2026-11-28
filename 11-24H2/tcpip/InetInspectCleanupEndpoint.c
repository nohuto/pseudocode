/*
 * XREFs of InetInspectCleanupEndpoint @ 0x14008F200
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x140062770 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064C70 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x140064F8C (RawCleanupEndpoint.c)
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpCleanupSynTcb @ 0x1400BB2C4 (TcpCleanupSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 * Callees:
 *     QimInspectCleanupEndpoint @ 0x14008F240 (QimInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F2E4 (WfpAleEndpointTeardownHandler.c)
 */

__int64 __fastcall InetInspectCleanupEndpoint(__int64 a1)
{
  QimInspectCleanupEndpoint(a1);
  WfpStreamEndpointCleanupBegin(a1);
  return WfpAleEndpointTeardownHandler(a1);
}
