/*
 * XREFs of UtcEventTranscriptApi_IsSampledIn$dtor$0 @ 0x180377A66
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcEventTranscriptApi_IsSampledIn_dtor_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 104),
    a2,
    a3,
    a4);
}
