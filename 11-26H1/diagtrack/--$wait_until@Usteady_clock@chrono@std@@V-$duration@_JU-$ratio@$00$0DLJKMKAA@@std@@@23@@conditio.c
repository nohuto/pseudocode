/*
 * XREFs of ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@condition_variable@std@@QEAA?AW4cv_status@1@AEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x18022F038
 * Callers:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x180037484 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1800374E4 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     _Cnd_timedwait_for_unchecked @ 0x1801FE41C (_Cnd_timedwait_for_unchecked.c)
 */

__int64 __fastcall std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
        RTL_CONDITION_VARIABLE *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  while ( 1 )
  {
    std::chrono::steady_clock::now(&v9);
    if ( v9 >= *a3 )
      break;
    v6 = *a3 - v9;
    if ( v6 <= 86400000000000LL )
    {
      v7 = v6 / 1000000;
      if ( 1000000 * (v6 / 1000000) < v6 )
        LODWORD(v7) = v7 + 1;
    }
    else
    {
      LODWORD(v7) = 86400000;
    }
    result = Cnd_timedwait_for_unchecked(a1, *a2, v7);
    if ( !(_DWORD)result )
      return result;
  }
  return 1LL;
}
