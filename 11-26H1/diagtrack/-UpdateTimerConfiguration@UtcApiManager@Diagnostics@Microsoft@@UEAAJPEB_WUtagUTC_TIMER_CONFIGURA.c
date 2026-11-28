/*
 * XREFs of ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1802957A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180252F4C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18028F480 (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18030747C (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UpdateTimerConfiguration(
        Microsoft::Diagnostics::ApiServer *a1,
        const wchar_t *a2,
        _DWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // esi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  Microsoft::Diagnostics::SystemStateManager *v20; // r9
  __int128 v21; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v23[8]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v25; // [rsp+98h] [rbp+28h] BYREF

  v6 = 0;
  if ( a2 )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
    {
      v25 = (__int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        v7,
        byte_18040F371,
        v8,
        v9,
        (const wchar_t **)&v25);
    }
    v10 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(a1);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B3,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
    v25 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v22,
      (__int64)a1 + 224,
      &v25);
    if ( v22[8] )
    {
      *(_QWORD *)&v21 = a2;
      *((_QWORD *)&v21 + 1) = std::_WChar_traits<wchar_t>::length((__int64)a2);
      if ( Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(v13, &v21) )
      {
        v23[5] = -1;
        v23[0] = *a3;
        v23[1] = a3[1];
        v23[2] = a3[4];
        v23[3] = a3[7];
        v23[4] = a3[5];
        v23[6] = a3[8];
        SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v14,
                               v15,
                               v16);
        *(_QWORD *)&v21 = a2;
        *((_QWORD *)&v21 + 1) = std::_WChar_traits<wchar_t>::length((__int64)a2, v18, v19, SystemStateManager);
        Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(v20, &v21, (__int64)v23);
      }
      else
      {
        v6 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9BF,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x7B);
      }
    }
    else
    {
      v6 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B9,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
  }
  else
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v6;
}
