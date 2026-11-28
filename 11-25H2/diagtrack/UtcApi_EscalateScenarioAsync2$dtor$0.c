/*
 * XREFs of UtcApi_EscalateScenarioAsync2$dtor$0 @ 0x180376307
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_EscalateScenarioAsync2_dtor_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 128),
    a2,
    a3,
    a4);
}
