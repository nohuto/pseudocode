/*
 * XREFs of ??$_To_timespec64_sys_10_day_clamped@_JU?$ratio@$00$0DLJKMKAA@@std@@@std@@YA_NAEAU_timespec64@@AEBV?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@0@@Z @ 0x1801FA7E8
 * Callers:
 *     std::condition_variable::_Wait_until1_std::chrono::steady_clock_std::chrono::duration___int64_std::ratio_1_1000000000_____lambda_345c4930e522e0d94f9e3ed84e98f31a___ @ 0x1801FA87C (std--condition_variable--_Wait_until1_std--chrono--steady_clock_std--chrono--duration___int64_st.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_To_timespec64_sys_10_day_clamped<__int64,std::ratio<1,1000000000>>(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  char v6; // r9
  int v7; // r8d
  __int128 v8; // rax
  char result; // al

  v4 = 100 * _Xtime_get_ticks();
  v5 = *a2;
  if ( (double)(int)*a2 <= 8.64e14 )
  {
    v6 = 0;
    v7 = v5 + v4;
  }
  else
  {
    v5 = 864000000000000LL;
    v6 = 1;
    v7 = v4 - 1391067136;
  }
  v8 = (v4 + v5) * (__int128)0x112E0BE826D694B3LL;
  result = v6;
  *((_QWORD *)&v8 + 1) = (*((_QWORD *)&v8 + 1) >> 63) + (*((__int64 *)&v8 + 1) >> 26);
  *(_QWORD *)a1 = *((_QWORD *)&v8 + 1);
  *(_DWORD *)(a1 + 8) = v7 - 1000000000 * DWORD2(v8);
  return result;
}
