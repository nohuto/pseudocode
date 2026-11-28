/*
 * XREFs of UtcApi_EscalateScenarioAsync$dtor$0 @ 0x18037772D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_EscalateScenarioAsync_dtor_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 112),
    a2,
    a3,
    a4);
}
