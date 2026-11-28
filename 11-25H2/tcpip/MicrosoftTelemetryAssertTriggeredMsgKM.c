/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14014054C
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400627F0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     WfpInsertModifiedIdCorrelationEntry @ 0x1400F1840 (WfpInsertModifiedIdCorrelationEntry.c)
 *     FlpSetDirectTcpPattern @ 0x1400FE314 (FlpSetDirectTcpPattern.c)
 *     FlpEnableWakeupCapabilities @ 0x14012335C (FlpEnableWakeupCapabilities.c)
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 *     Ipv6pReassembleDatagram @ 0x14019868C (Ipv6pReassembleDatagram.c)
 *     FlpAddL2UnicastWolPattern @ 0x14019AD78 (FlpAddL2UnicastWolPattern.c)
 *     RssCreateAdapter @ 0x14026022C (RssCreateAdapter.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140118A40 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0LL, 0xFFFFFFFF, 0xFFFFFFFF, a1);
}
