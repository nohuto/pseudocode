/*
 * XREFs of ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180037210
 * Callers:
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1801572F4 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180157384 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 * Callees:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x180037484 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1800374E4 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1801E4DB4 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>(
        __int64 *a1,
        __int64 a2)
{
  ULONGLONG v4; // r15
  __int64 i; // rbx
  __int64 v6; // rsi
  signed __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  char v10; // [rsp+28h] [rbp-8h]
  ULONGLONG UnbiasedTime; // [rsp+60h] [rbp+30h] BYREF
  signed __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v4 = UnbiasedTime / 0x2710;
  for ( i = a2; ; i = a2 - v8 )
  {
    v6 = *a1;
    if ( !*a1 )
      std::_Throw_system_error(1LL);
    if ( *((_BYTE *)a1 + 8) )
      goto LABEL_17;
    std::chrono::steady_clock::now(&v12);
    UnbiasedTime = v12;
    if ( i > 0 )
    {
      if ( v12 < 0x7FFFFFFFFFFFFFFFLL - 1000000 * i )
        UnbiasedTime = v12 + 1000000 * i;
      else
        UnbiasedTime = 0x7FFFFFFFFFFFFFFFLL;
    }
    v9 = v6;
    if ( _Mtx_lock((_Mtx_t)v6) )
      goto LABEL_16;
    if ( *(_DWORD *)(v6 + 76) == 0x7FFFFFFF )
    {
      *(_DWORD *)(v6 + 76) = 2147483646;
      std::_Throw_Cpp_error(6);
      __debugbreak();
LABEL_16:
      std::_Throw_Cpp_error(5);
      __debugbreak();
LABEL_17:
      std::_Throw_system_error(36LL);
    }
    v10 = 1;
    if ( (unsigned __int8)((__int64 (__fastcall *)(__int64, __int64 *, ULONGLONG *, __int64))std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>)(
                            v6 + 80,
                            &v9,
                            &UnbiasedTime,
                            v6 + 152) )
    {
      *(_DWORD *)(v6 + 152) = -1;
      _Mtx_unlock((_Mtx_t)v6);
      *((_BYTE *)a1 + 8) = 1;
      return 1;
    }
    _Mtx_unlock((_Mtx_t)v6);
    *((_BYTE *)a1 + 8) = 0;
    v8 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v4;
    if ( a2 < v8 )
      break;
  }
  return 0;
}
