/*
 * XREFs of UtcWerHelperApi_FetchReportCount$dtor$0 @ 0x180362C75
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcWerHelperApi_FetchReportCount_dtor_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 48),
    a2,
    a3,
    a4);
}
