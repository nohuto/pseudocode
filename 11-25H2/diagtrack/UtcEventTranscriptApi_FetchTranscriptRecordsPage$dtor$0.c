/*
 * XREFs of UtcEventTranscriptApi_FetchTranscriptRecordsPage$dtor$0 @ 0x18035450F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcEventTranscriptApi_FetchTranscriptRecordsPage_dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 88),
    a2,
    a3,
    a4);
}
