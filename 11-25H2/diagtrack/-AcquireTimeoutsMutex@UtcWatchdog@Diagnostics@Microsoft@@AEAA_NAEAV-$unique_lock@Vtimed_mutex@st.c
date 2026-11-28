/*
 * XREFs of ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x180038B4C
 * Callers:
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001ECE8 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802194EC (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180219CCC (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x18003952C (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ??$?GUsteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@12@_JU?$ratio@$00$0DOI@@2@@chrono@std@@YA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@01@AEBV201@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@01@@Z @ 0x180039604 (--$-GUsteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@12@_JU-$ratio@$00$0DO.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180039638 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@time.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@$0A@@?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@12@@Z @ 0x1800396D8 (--$-0_JU-$ratio@$00$0DOI@@std@@$0A@@-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801755EC (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@$0A@@?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x180175810 (--$-0_JU-$ratio@$00$00@std@@$0A@@-$duration@_JU-$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV-$du.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1801987C0 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex(__int64 a1, __int64 *a2)
{
  char v3; // si
  __int64 v4; // rdi
  ULONGLONG v5; // r13
  __int64 v6; // r14
  __int64 v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rax
  char v10; // al
  signed __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  char v15[8]; // [rsp+30h] [rbp-10h] BYREF
  char v16[8]; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+90h] [rbp+50h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0;
  if ( *(_BYTE *)(a1 + 513) )
  {
    Sleep(0x57E40u);
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0xC5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
      (const char *)0x5B4,
      v13);
  }
  v18 = 60LL;
  v4 = *(_QWORD *)std::chrono::duration<__int64,std::ratio<1,1000>>::duration<__int64,std::ratio<1,1000>>(v15, &v18);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v5 = UnbiasedTime / 0x2710;
  v19 = v4;
  v6 = v4;
  while ( 1 )
  {
    v7 = *a2;
    if ( !*a2 )
      std::_Throw_system_error(1LL);
    if ( *((_BYTE *)a2 + 8) )
      std::_Throw_system_error(36LL);
    std::chrono::steady_clock::now(&v13);
    v8 = v13;
    v18 = v13;
    if ( v6 > 0 )
    {
      v18 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v8 < *(_QWORD *)std::chrono::operator-<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,__int64,std::ratio<1,1000>>(
                             v16,
                             &v18,
                             &v19) )
      {
        std::chrono::duration<__int64,std::ratio<1,1000000000>>::duration<__int64,std::ratio<1,1000000000>>(&v14, &v19);
        v9 = v8 + v14;
      }
      else
      {
        v9 = v18;
      }
      v18 = v9;
    }
    v10 = std::timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
            v7,
            &v18);
    *((_BYTE *)a2 + 8) = v10;
    if ( v10 )
      break;
    v12 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v5;
    if ( v4 < v12 )
      return v3;
    v6 = v4 - v12;
    v19 = v4 - v12;
  }
  return 1;
}
