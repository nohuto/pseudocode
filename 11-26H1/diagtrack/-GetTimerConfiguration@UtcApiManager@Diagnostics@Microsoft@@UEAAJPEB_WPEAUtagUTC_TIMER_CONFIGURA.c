/*
 * XREFs of ?GetTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAUtagUTC_TIMER_CONFIGURATION@@PEAH@Z @ 0x18028EE50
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
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x180253F40 (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18028F480 (-IsAllowedTimerName@UtcApiManager@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetTimerConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        struct tagUTC_TIMER_CONFIGURATION *a3,
        int *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r10
  int v17; // eax
  int v18; // ecx
  _BYTE v20[16]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v21; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+54h] [rbp-1Ch]
  int v24; // [rsp+58h] [rbp-18h]
  int v25; // [rsp+5Ch] [rbp-14h]
  int v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v28; // [rsp+98h] [rbp+28h] BYREF

  if ( a2 && a3 && a4 )
  {
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
      {
        v28 = (__int64)a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          v8,
          byte_18040F26D,
          v9,
          v10,
          (const wchar_t **)&v28);
      }
    }
    v28 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v20,
      (__int64)this + 224,
      &v28);
    if ( v20[8] )
    {
      *(_QWORD *)&v21 = a2;
      *((_QWORD *)&v21 + 1) = std::_WChar_traits<wchar_t>::length((__int64)a2);
      if ( (unsigned __int8)Microsoft::Diagnostics::UtcApiManager::IsAllowedTimerName(v12, &v21) )
      {
        v22 = -1;
        v23 = -1;
        v24 = -1;
        v25 = -1;
        v26 = -1;
        LOBYTE(v28) = 0;
        Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v13,
          v14,
          v15);
        *(_QWORD *)&v21 = a2;
        *((_QWORD *)&v21 + 1) = std::_WChar_traits<wchar_t>::length((__int64)a2);
        Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(v16, &v21, (__int64)&v22, (bool *)&v28);
        *(_DWORD *)a3 = v22;
        v17 = v23;
        *((_DWORD *)a3 + 1) = v23;
        *((_DWORD *)a3 + 2) = v17;
        v18 = v26;
        *((_DWORD *)a3 + 3) = v26;
        *((_DWORD *)a3 + 4) = v24;
        *((_DWORD *)a3 + 5) = v18;
        *((_DWORD *)a3 + 6) = -1;
        *((_DWORD *)a3 + 7) = v25;
        *a4 = (unsigned __int8)v28;
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
        return 0LL;
      }
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xA0C,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x7B);
    }
    else
    {
      v11 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA06,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
  }
  else
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v11;
}
