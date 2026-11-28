/*
 * XREFs of _tlgKeywordOn @ 0x1400F30E0
 * Callers:
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     IppLogRouteDgdStateChange @ 0x1400AB550 (IppLogRouteDgdStateChange.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1400ACA4C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     TcpTraceConnectionSummary @ 0x14010D9F8 (TcpTraceConnectionSummary.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1401187A0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RawCreateEndpoint @ 0x14011A210 (RawCreateEndpoint.c)
 *     WfpAleProcessSocketOption @ 0x14011DA38 (WfpAleProcessSocketOption.c)
 *     Ipv6ReloadRegistryConfig @ 0x1401260CC (Ipv6ReloadRegistryConfig.c)
 *     IppTraceNsUnderDs @ 0x14012BB84 (IppTraceNsUnderDs.c)
 *     FlpTraceWakeStatistics @ 0x14012D2AC (FlpTraceWakeStatistics.c)
 *     NetioHistogramUpload @ 0x14012F2B0 (NetioHistogramUpload.c)
 *     TraceVailGuestPortFailure @ 0x140134EA8 (TraceVailGuestPortFailure.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BC20 (Ipv6pFragmentPacketHelper.c)
 *     TcpipHealthTelemetryTimerRoutine @ 0x140142680 (TcpipHealthTelemetryTimerRoutine.c)
 *     TcpHistogramIncrement @ 0x14014ED2C (TcpHistogramIncrement.c)
 *     WfpAleBfeWatchDogCallback @ 0x14016BC00 (WfpAleBfeWatchDogCallback.c)
 *     Ipv4ReloadRegistryConfig @ 0x140190DAC (Ipv4ReloadRegistryConfig.c)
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
