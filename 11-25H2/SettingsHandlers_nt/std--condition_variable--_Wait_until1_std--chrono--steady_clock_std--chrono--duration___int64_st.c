/*
 * XREFs of std::condition_variable::_Wait_until1_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_345c4930e522e0d94f9e3ed84e98f31a___ @ 0x1801FA87C
 * Callers:
 *     std::condition_variable::wait_for___int64_std::ratio_1_1___lambda_345c4930e522e0d94f9e3ed84e98f31a___ @ 0x1801FA980 (std--condition_variable--wait_for___int64_std--ratio_1_1___lambda_345c4930e522e0d94f9e3ed84e98f3.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_To_timespec64_sys_10_day_clamped@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAU_timespec64@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x1801FA7E8 (--$_To_timespec64_sys_10_day_clamped@_JU-$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAU_timespec64@@A.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1801FBDEC (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

bool __fastcall std::condition_variable::_Wait_until1_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_345c4930e522e0d94f9e3ed84e98f31a___(
        _Cnd_t a1,
        _Mtx_t *a2,
        _QWORD *a3,
        __int64 a4)
{
  char v8; // si
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  xtime v12; // [rsp+30h] [rbp-38h] BYREF

  while ( *(_BYTE *)(*(_QWORD *)a4 + 352LL) )
  {
    std::chrono::steady_clock::now(&v10);
    if ( v10 >= *a3 )
      return 0;
    v11 = *a3 - v10;
    v12 = 0LL;
    v8 = std::_To_timespec64_sys_10_day_clamped<__int64,std::ratio<1,1000000000>>((__int64)&v12, &v11);
    if ( !_Mtx_current_owns(*a2) )
    {
      std::_Throw_Cpp_error(4);
      __debugbreak();
      return 0;
    }
    if ( _Cnd_timedwait(a1, *a2, &v12) && !v8 )
      return *(_BYTE *)(*(_QWORD *)a4 + 352LL) == 0;
  }
  return 1;
}
