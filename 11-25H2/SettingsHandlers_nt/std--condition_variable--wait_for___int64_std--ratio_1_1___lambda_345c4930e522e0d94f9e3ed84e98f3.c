/*
 * XREFs of std::condition_variable::wait_for___int64_std::ratio_1_1___lambda_345c4930e522e0d94f9e3ed84e98f31a___ @ 0x1801FA980
 * Callers:
 *     ?EnsureThemeColorsChangedSubscription@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x1801FACE0 (-EnsureThemeColorsChangedSubscription@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     std::condition_variable::_Wait_until1_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_345c4930e522e0d94f9e3ed84e98f31a___ @ 0x1801FA87C (std--condition_variable--_Wait_until1_std--chrono--steady_clock_std--chrono--duration___int64_st.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1801FBDEC (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

bool std::condition_variable::wait_for___int64_std::ratio_1_1___lambda_345c4930e522e0d94f9e3ed84e98f31a___(
        _Cnd_t a1,
        _Mtx_t *a2,
        __int64 *a3,
        ...)
{
  __int64 v6; // r8
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  std::chrono::steady_clock::now(&v8);
  if ( *a3 > 0 )
  {
    v6 = 1000000000 * *a3;
    if ( v8 >= 0x7FFFFFFFFFFFFFFFLL - v6 )
      v8 = 0x7FFFFFFFFFFFFFFFLL;
    else
      v8 += v6;
  }
  return std::condition_variable::_Wait_until1_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_345c4930e522e0d94f9e3ed84e98f31a___(
           a1,
           a2,
           &v8,
           (__int64)va);
}
