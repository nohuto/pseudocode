/*
 * XREFs of UtcWerHelperApi_FetchReportData$dtor$0 @ 0x18035F911
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcWerHelperApi_FetchReportData_dtor_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 56),
    a2,
    a3,
    a4);
}
