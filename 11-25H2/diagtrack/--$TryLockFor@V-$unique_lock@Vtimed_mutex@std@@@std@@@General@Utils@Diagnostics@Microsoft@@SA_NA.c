/*
 * XREFs of ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x1800393FC
 * Callers:
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1801097F4 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180175770 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x18003952C (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ??$?GUsteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@12@_JU?$ratio@$00$0DOI@@2@@chrono@std@@YA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@01@AEBV201@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@01@@Z @ 0x180039604 (--$-GUsteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@12@_JU-$ratio@$00$0DO.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180039638 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@time.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@$0A@@?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@12@@Z @ 0x1800396D8 (--$-0_JU-$ratio@$00$0DOI@@std@@$0A@@-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1801987C0 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>(
        __int64 *a1,
        __int64 a2)
{
  ULONGLONG v4; // r12
  __int64 v5; // rsi
  __int64 v6; // r15
  signed __int64 v7; // rbx
  ULONGLONG v8; // rax
  char v9; // al
  signed __int64 v11; // rdx
  char v12[24]; // [rsp+20h] [rbp-18h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+80h] [rbp+48h] BYREF
  __int64 v14; // [rsp+88h] [rbp+50h] BYREF
  ULONGLONG v15; // [rsp+90h] [rbp+58h] BYREF
  __int64 v16; // [rsp+98h] [rbp+60h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v4 = UnbiasedTime / 0x2710;
  v14 = a2;
  v5 = a2;
  while ( 1 )
  {
    v6 = *a1;
    if ( !*a1 )
      std::_Throw_system_error(1LL);
    if ( *((_BYTE *)a1 + 8) )
      std::_Throw_system_error(36LL);
    std::chrono::steady_clock::now(&v15);
    v7 = v15;
    UnbiasedTime = v15;
    if ( v5 > 0 )
    {
      UnbiasedTime = 0x7FFFFFFFFFFFFFFFLL;
      if ( v7 >= *(_QWORD *)std::chrono::operator-<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,__int64,std::ratio<1,1000>>(
                              v12,
                              &UnbiasedTime,
                              &v14) )
      {
        v8 = UnbiasedTime;
      }
      else
      {
        std::chrono::duration<__int64,std::ratio<1,1000000000>>::duration<__int64,std::ratio<1,1000000000>>(&v16, &v14);
        v8 = v7 + v16;
      }
      UnbiasedTime = v8;
    }
    v9 = std::timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
           v6,
           &UnbiasedTime);
    *((_BYTE *)a1 + 8) = v9;
    if ( v9 )
      return 1;
    v11 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v4;
    if ( a2 < v11 )
      break;
    v5 = a2 - v11;
    v14 = a2 - v11;
  }
  return 0;
}
