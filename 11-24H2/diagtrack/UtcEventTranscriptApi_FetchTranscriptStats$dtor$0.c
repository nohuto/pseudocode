/*
 * XREFs of UtcEventTranscriptApi_FetchTranscriptStats$dtor$0 @ 0x180360FF1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcEventTranscriptApi_FetchTranscriptStats_dtor_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 72),
    a2,
    a3,
    a4);
}
