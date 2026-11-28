/*
 * XREFs of _Cnd_timedwait_for_unchecked @ 0x1801FE41C
 * Callers:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@condition_variable@std@@QEAA?AW4cv_status@1@AEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x18022F038 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@conditio.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Cnd_timedwait_for_unchecked(RTL_CONDITION_VARIABLE *a1, __int64 a2, unsigned int a3)
{
  return Cnd_timedwait_for_impl(a1, a2, a3, 0);
}
