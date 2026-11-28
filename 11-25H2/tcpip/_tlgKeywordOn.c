/*
 * XREFs of _tlgKeywordOn @ 0x1400F3050
 * Callers:
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     IppLogRouteDgdStateChange @ 0x1400AB910 (IppLogRouteDgdStateChange.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1400ACE0C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400D8AC0 (IpGetAllResolveNeighborParameters.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     TcpTraceConnectionSummary @ 0x14010DC98 (TcpTraceConnectionSummary.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140118A40 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RawCreateEndpoint @ 0x14011A4B0 (RawCreateEndpoint.c)
 *     WfpAleProcessSocketOption @ 0x14011DCD8 (WfpAleProcessSocketOption.c)
 *     Ipv6ReloadRegistryConfig @ 0x14012636C (Ipv6ReloadRegistryConfig.c)
 *     IppTraceNsUnderDs @ 0x14012BE24 (IppTraceNsUnderDs.c)
 *     FlpTraceWakeStatistics @ 0x14012D54C (FlpTraceWakeStatistics.c)
 *     TraceVailGuestPortFailure @ 0x140135038 (TraceVailGuestPortFailure.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BDB0 (Ipv6pFragmentPacketHelper.c)
 *     TcpipHealthTelemetryTimerRoutine @ 0x140142810 (TcpipHealthTelemetryTimerRoutine.c)
 *     WfpAleBfeWatchDogCallback @ 0x14016B9F0 (WfpAleBfeWatchDogCallback.c)
 *     Ipv4ReloadRegistryConfig @ 0x140190B9C (Ipv4ReloadRegistryConfig.c)
 *     RssFindOrCreateAdapter @ 0x14025E538 (RssFindOrCreateAdapter.c)
 *     RssCreateAdapter @ 0x14026022C (RssCreateAdapter.c)
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  return !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24);
}
