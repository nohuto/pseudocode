/*
 * XREFs of ??0?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18021812C
 * Callers:
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180218348 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802194EC (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18021CCE0 (-_Alloc_sentinel_and_proxy@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$alloc.c)
 */

_QWORD *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Alloc_sentinel_and_proxy(a1);
  return a1;
}
