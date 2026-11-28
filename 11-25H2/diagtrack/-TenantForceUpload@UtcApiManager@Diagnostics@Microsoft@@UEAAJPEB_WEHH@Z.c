/*
 * XREFs of ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z @ 0x18024FE90
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x180006D84 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTemp.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003C23C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8E38 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800C9680 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180184CE0 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D6648 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     _Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator() @ 0x18023A030 (_Microsoft--Diagnostics--UtcApiManager--TenantForceUpload_--_2_--_lambda_1_--operator().c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E36E8 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E84C0 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::TenantForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        char a3,
        int a4,
        int a5)
{
  unsigned int v9; // ebx
  int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // eax
  unsigned int v21; // edi
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v28; // rcx
  _FILETIME FileTimeAsULL; // rdi
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  _BYTE v36[16]; // [rsp+50h] [rbp-49h] BYREF
  int v37; // [rsp+60h] [rbp-39h] BYREF
  int v38; // [rsp+64h] [rbp-35h] BYREF
  __int64 v39; // [rsp+68h] [rbp-31h] BYREF
  char v40; // [rsp+70h] [rbp-29h]
  __int128 v41; // [rsp+78h] [rbp-21h]
  __int128 v42; // [rsp+88h] [rbp-11h] BYREF
  unsigned int v43[4]; // [rsp+98h] [rbp-1h] BYREF
  __int128 v44; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]
  __int64 v46; // [rsp+100h] [rbp+67h] BYREF

  if ( !a2 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEF7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  v11 = a5;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
  {
    v37 = v11;
    v38 = a4;
    LOBYTE(v46) = a3;
    *(_QWORD *)v43 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      (__int64)&unk_1803FD3E1,
      v13,
      v14,
      (const WCHAR **)v43,
      (__int64)&v46,
      (__int64)&v38,
      (__int64)&v37);
  }
  v39 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v36,
    (__int64)this + 176,
    &v39);
  if ( !v36[8] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF11,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
LABEL_30:
    Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
    return 2277838891LL;
  }
  *(_QWORD *)&v41 = a2;
  v15 = -1LL;
  v16 = -1LL;
  do
    ++v16;
  while ( a2[v16] );
  *((_QWORD *)&v41 + 1) = v16;
  v44 = *(_OWORD *)&off_180382A08;
  v42 = v41;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v42, (__int64 *)&v44) )
  {
    v20 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(this);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF17,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v20);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
      return v21;
    }
  }
  if ( (a3 & 7) == 0 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF1D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
    Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
    return v9;
  }
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180473000 + 1, 0LL, 0LL) )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xF23,
           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x15);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
    Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
    return v9;
  }
  if ( !a4 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xF2B,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
      return v9;
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v17,
                           v18,
                           v19);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xF31,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x4C6);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
      return v9;
    }
  }
  if ( !v11 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xF3A,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
      return v9;
    }
    v23 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v17,
            v18,
            v19);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v23) )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xF40,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x27F);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
      return v9;
    }
  }
  v46 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v39,
    (__int64)this + 64,
    &v46);
  if ( !v40 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF47,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v39);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
    goto LABEL_30;
  }
  TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v24,
                    v25,
                    v26);
  *(_QWORD *)&v41 = a2;
  v28 = -1LL;
  do
    ++v28;
  while ( a2[v28] );
  *((_QWORD *)&v41 + 1) = v28;
  v42 = v41;
  if ( !(unsigned __int8)Microsoft::Diagnostics::TenantManager::IsTenantEnabled(TenantManager, &v42) )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xF4D,
           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x490);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v39);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
    Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
    return v9;
  }
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v30,
                        v31,
                        v32);
  *(_QWORD *)v43 = a2;
  do
    ++v15;
  while ( a2[v15] );
  *(_QWORD *)&v43[2] = v15;
  v42 = *(_OWORD *)v43;
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
    (__int64)AsimovUploadQueue,
    a3 & 1,
    (a3 & 2) != 0,
    (a3 & 4) != 0,
    &v42);
  Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
    {
      v46 = v35 - *(_QWORD *)&FileTimeAsULL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&dword_1804643B0,
        byte_1803FD444,
        v34,
        v35 - *(_QWORD *)&FileTimeAsULL,
        (__int64)&v46);
    }
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v39);
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
  Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_2_::_lambda_1_::operator()();
  return 0LL;
}
