/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM
 * Callers:
 *     FlpAddL2UnicastWolPattern
 *     FlpEnableWakeupCapabilities
 *     FlpSetDirectTcpPattern
 *     IPSecNlClientTaskOffloadAddInterface
 *     Ipv6pReassembleDatagram
 *     RssCreateAdapter
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpCreateSynTcb
 *     UdpCleanupEndpointWorkQueueRoutine
 *     WfpInsertModifiedIdCorrelationEntry
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0LL, 0xFFFFFFFF, 0xFFFFFFFF, a1);
}
