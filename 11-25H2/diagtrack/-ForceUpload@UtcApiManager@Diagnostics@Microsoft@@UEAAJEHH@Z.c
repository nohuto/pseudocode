/*
 * XREFs of ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z @ 0x1802468C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003C23C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8E38 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800C9680 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180184CE0 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D6648 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     _Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator() @ 0x180239EA4 (_Microsoft--Diagnostics--UtcApiManager--ForceUpload_--_2_--_lambda_1_--operator().c)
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
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // [rsp+3Ch] [rbp-55h] BYREF
  _BYTE v24[24]; // [rsp+40h] [rbp-51h] BYREF
  __int128 v25; // [rsp+58h] [rbp-39h] BYREF
  int v26; // [rsp+68h] [rbp-29h] BYREF
  int v27; // [rsp+6Ch] [rbp-25h] BYREF
  _BYTE v28[32]; // [rsp+78h] [rbp-19h] BYREF
  char *v29; // [rsp+98h] [rbp+7h]
  __int64 v30; // [rsp+A0h] [rbp+Fh]
  int *v31; // [rsp+A8h] [rbp+17h]
  __int64 v32; // [rsp+B0h] [rbp+1Fh]
  int *v33; // [rsp+B8h] [rbp+27h]
  __int64 v34; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
  {
    v26 = v8;
    v27 = a3;
    v23 = a2;
    v33 = &v26;
    v34 = 4LL;
    v31 = &v27;
    v32 = 4LL;
    v29 = &v23;
    v30 = 1LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1804643B0,
      byte_1803FDA8C,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v28);
  }
  *(_QWORD *)&v25 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v24,
    (__int64)this + 176,
    (__int64 *)&v25);
  if ( !v24[8] )
  {
    v12 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x930,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
    Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
    return v12;
  }
  if ( (a2 & 7) == 0 )
  {
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x937,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
    Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
    return v12;
  }
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180473000 + 1, 0LL, 0LL) )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x93D,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
    Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
    return v12;
  }
  if ( !a3 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x945,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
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
              (void *)0x94B,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x4C6);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
      Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
      return v12;
    }
  }
  if ( !a4 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x954,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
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
              (void *)0x95A,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x27F);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
      Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
      return v12;
    }
  }
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v17,
                        v18,
                        v19);
  *(_QWORD *)&v25 = &LocaleName;
  *((_QWORD *)&v25 + 1) = 0LL;
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
    (__int64)AsimovUploadQueue,
    a2 & 1,
    (a2 & 2) != 0,
    (a2 & 4) != 0,
    &v25);
  Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
  {
    *(_QWORD *)&v25 = v22 - *(_QWORD *)&FileTimeAsULL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1804643B0,
      byte_1803FD444,
      v21,
      v22 - *(_QWORD *)&FileTimeAsULL,
      (__int64)&v25);
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
  Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_2_::_lambda_1_::operator()();
  return 0LL;
}
