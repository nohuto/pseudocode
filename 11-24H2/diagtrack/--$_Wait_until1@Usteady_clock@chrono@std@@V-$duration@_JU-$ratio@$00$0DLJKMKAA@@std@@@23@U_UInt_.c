/*
 * XREFs of ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x180038D68
 * Callers:
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180039638 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@time.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@recursive_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180184E84 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@recu.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x18003952C (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_To_timespec64_sys_10_day_clamped@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAU_timespec64@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x1801CC014 (--$_To_timespec64_sys_10_day_clamped@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAU_timespec64@@A.c)
 *     ?_Wait_until_sys_time@condition_variable@std@@AEAA?AW4cv_status@2@AEAV?$unique_lock@Vmutex@std@@@2@PEBU_timespec64@@@Z @ 0x1801CEE2C (-_Wait_until_sys_time@condition_variable@std@@AEAA-AW4cv_status@2@AEAV-$unique_lock@Vmutex@std@@.c)
 */

bool __fastcall std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
        _Cnd_t a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD **a4)
{
  char v8; // si
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF

  do
  {
    if ( !**a4 )
      return 1;
    std::chrono::steady_clock::now(&v9);
    if ( v9 >= *a3 )
      return 0;
    v10 = *a3 - v9;
    v11 = 0LL;
    v8 = std::_To_timespec64_sys_10_day_clamped<__int64,std::ratio<1,1000000000>>(&v11, &v10);
  }
  while ( (unsigned int)std::condition_variable::_Wait_until_sys_time(a1) != 1 || v8 );
  return **a4 == 0;
}
