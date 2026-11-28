/*
 * XREFs of ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x180038930
 * Callers:
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18013C0D8 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x18013D0B0 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     UtcAdminApi_SnapAgentMiniTrace @ 0x18013D1D0 (UtcAdminApi_SnapAgentMiniTrace.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x18003952C (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ??$?GUsteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@12@_JU?$ratio@$00$0DOI@@2@@chrono@std@@YA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@01@AEBV201@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@01@@Z @ 0x180039604 (--$-GUsteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@12@_JU-$ratio@$00$0DO.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180039638 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@time.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@$0A@@?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@12@@Z @ 0x1800396D8 (--$-0_JU-$ratio@$00$0DOI@@std@@$0A@@-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017574C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@$0A@@?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x180175970 (--$-0_JU-$ratio@$00$00@std@@$0A@@-$duration@_JU-$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV-$du.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x180198920 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x18021FB90 (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V.c)
 *     ?erase@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x18021FBD8 (-erase@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalEnd(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rax
  char v11; // bl
  const char *v12; // r9
  char v13; // cl
  int result; // eax
  signed __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  ULONGLONG v20; // [rsp+40h] [rbp-20h]
  char v21[8]; // [rsp+48h] [rbp-18h] BYREF
  char v22[8]; // [rsp+50h] [rbp-10h] BYREF
  char v23[8]; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  DWORD CurrentThreadId; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+58h] BYREF

  v6 = a1 + 368;
  if ( *(_BYTE *)(a1 + 513) )
  {
    Sleep(0x57E40u);
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0xC5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
      (const char *)0x5B4,
      v16);
  }
  v26 = 60LL;
  v7 = *(_QWORD *)std::chrono::duration<__int64,std::ratio<1,1000>>::duration<__int64,std::ratio<1,1000>>(v21, &v26);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v20 = UnbiasedTime / 0x2710;
  v16 = v7;
  v8 = v7;
  if ( !v6 )
    std::_Throw_system_error(1LL);
  while ( 1 )
  {
    std::chrono::steady_clock::now(&v18);
    v9 = v18;
    v26 = v18;
    if ( v8 > 0 )
    {
      v26 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v9 >= *(_QWORD *)std::chrono::operator-<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,__int64,std::ratio<1,1000>>(
                              v22,
                              &v26,
                              &v16) )
      {
        v10 = v26;
      }
      else
      {
        std::chrono::duration<__int64,std::ratio<1,1000000000>>::duration<__int64,std::ratio<1,1000000000>>(&v19, &v16);
        v10 = v9 + v19;
      }
      v26 = v10;
    }
    v11 = std::timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
            v6,
            &v26);
    if ( v11 )
    {
      v13 = 1;
      goto LABEL_9;
    }
    v15 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v20;
    if ( v7 < v15 )
      break;
    v8 = v7 - v15;
    v16 = v7 - v15;
  }
  v13 = 0;
LABEL_9:
  if ( !v13 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1BF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v12);
  result = std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::erase(a1 + 480, v23, a2);
  if ( a3 )
  {
    CurrentThreadId = GetCurrentThreadId();
    result = std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::erase(
               a1 + 496,
               &CurrentThreadId);
  }
  if ( v11 )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)v6);
    *(_DWORD *)(v6 + 104) = 0;
    _Mtx_unlock((_Mtx_t)v6);
    return _Cnd_signal((_Cnd_t)(v6 + 32));
  }
  return result;
}
