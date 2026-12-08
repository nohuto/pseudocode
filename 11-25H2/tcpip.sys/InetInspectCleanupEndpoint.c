/*
 * XREFs of InetInspectCleanupEndpoint
 * Callers:
 *     RawCleanupEndpoint
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupSynTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpInspectListenerReceive
 *     TcpListenerReceive
 *     UdpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     QimInspectCleanupEndpoint
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall InetInspectCleanupEndpoint(__int64 a1)
{
  QimInspectCleanupEndpoint(a1);
  WfpStreamEndpointCleanupBegin(a1);
  WfpAleEndpointTeardownHandler(a1);
}
