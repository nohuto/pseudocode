/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$1 @ 0x18036BAFE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x18001FF74 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 */

int __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 448);
}
