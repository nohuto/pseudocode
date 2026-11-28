/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor_::_1_::dtor$0 @ 0x180356C76
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 88);
}
