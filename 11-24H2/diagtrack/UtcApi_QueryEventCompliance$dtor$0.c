/*
 * XREFs of UtcApi_QueryEventCompliance$dtor$0 @ 0x180377FEB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_QueryEventCompliance_dtor_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 160),
    a2,
    a3,
    a4);
}
