/*
 * XREFs of UtcApi_QuerySampledInCategories$dtor$0 @ 0x18035E141
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcApi_QuerySampledInCategories_dtor_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 80),
    a2,
    a3,
    a4);
}
