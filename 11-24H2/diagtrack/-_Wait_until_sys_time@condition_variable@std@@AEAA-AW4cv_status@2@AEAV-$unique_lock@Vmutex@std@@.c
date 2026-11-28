/*
 * XREFs of ?_Wait_until_sys_time@condition_variable@std@@AEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBU_timespec64@@@Z @ 0x1801CEE2C
 * Callers:
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x180038D68 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::condition_variable::_Wait_until_sys_time(_Cnd_t a1, _Mtx_t *a2, const xtime *a3)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !_Mtx_current_owns(*a2) )
  {
    std::_Throw_Cpp_error(4);
    __debugbreak();
  }
  LOBYTE(v6) = _Cnd_timedwait(a1, *a2, a3) != 0;
  return v6;
}
