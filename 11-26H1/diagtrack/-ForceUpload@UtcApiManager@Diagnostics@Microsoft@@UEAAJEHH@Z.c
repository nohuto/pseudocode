/*
 * XREFs of ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z @ 0x18028B810
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800293C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003D8C0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DEA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800E06F8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180235EA4 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     _Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator() @ 0x18027F04C (_Microsoft--Diagnostics--UtcApiManager--ForceUpload_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        char a2,
        int a3,
        int a4)
{
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int v12; // ebx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v15; // rax
  _FILETIME FileTimeAsULL; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r10
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // [rsp+3Ch] [rbp-55h] BYREF
  __int128 v24; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v25[16]; // [rsp+58h] [rbp-39h] BYREF
  int v26; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v27[32]; // [rsp+78h] [rbp-19h] BYREF
  char *v28; // [rsp+98h] [rbp+7h]
  __int64 v29; // [rsp+A0h] [rbp+Fh]
  __int128 *v30; // [rsp+A8h] [rbp+17h]
  __int64 v31; // [rsp+B0h] [rbp+1Fh]
  int *v32; // [rsp+B8h] [rbp+27h]
  __int64 v33; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
  {
    v26 = v8;
    LODWORD(v24) = a3;
    v23 = a2;
    v32 = &v26;
    v33 = 4LL;
    v30 = &v24;
    v31 = 4LL;
    v28 = &v23;
    v29 = 1LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1804793B8,
      byte_18040F48E,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  }
  *(_QWORD *)&v24 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v25,
    (__int64)this + 224,
    (__int64 *)&v24);
  if ( !v25[8] )
  {
    v12 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x944,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
    Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
    return v12;
  }
  if ( (a2 & 7) == 0 )
  {
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
    Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
    return v12;
  }
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180488370 + 1, 0LL, 0LL) )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x951,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
    Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
    return v12;
  }
  if ( !a3 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x959,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
      Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
      return v12;
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v9,
                           v10,
                           v11);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x95F,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x4C6);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
      Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
      return v12;
    }
  }
  if ( !a4 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x968,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
      Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
      return v12;
    }
    v15 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v9,
            v10,
            v11);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v15) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x96E,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x27F);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
      Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
      return v12;
    }
  }
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v17,
    v18,
    v19);
  *(_QWORD *)&v24 = &Src;
  *((_QWORD *)&v24 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(v20, a2 & 1, (a2 & 2) != 0, (a2 & 4) != 0, &v24);
  Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
  {
    *(_QWORD *)&v24 = v22 - *(_QWORD *)&FileTimeAsULL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1804793B8,
      byte_18040F3F2,
      v21,
      v22 - *(_QWORD *)&FileTimeAsULL,
      (__int64)&v24);
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
  Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
  return 0LL;
}
