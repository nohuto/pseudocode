/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x18023C800
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x180006C70 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003C23C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED4A0 (--1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180124A98 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x180130BE0 (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x180238368 (--$_Construct_in_place@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@.c)
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator() @ 0x180239E68 (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_2_--_lambda_1_.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18023D004 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        int a8)
{
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v20; // rax
  std::_Ref_count_base *v21; // rdi
  void *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int v27; // eax
  int v28; // [rsp+54h] [rbp-A5h] BYREF
  std::_Ref_count_base *v29; // [rsp+58h] [rbp-A1h]
  int v30; // [rsp+60h] [rbp-99h] BYREF
  int v31; // [rsp+64h] [rbp-95h] BYREF
  int v32; // [rsp+68h] [rbp-91h] BYREF
  int v33; // [rsp+6Ch] [rbp-8Dh]
  unsigned int v34[2]; // [rsp+70h] [rbp-89h] BYREF
  std::_Ref_count_base *v35; // [rsp+78h] [rbp-81h]
  __int128 v36; // [rsp+80h] [rbp-79h] BYREF
  int v37[4]; // [rsp+90h] [rbp-69h] BYREF
  __int64 (__fastcall **v38)(); // [rsp+A0h] [rbp-59h] BYREF
  __int128 v39; // [rsp+A8h] [rbp-51h]
  _BYTE v40[24]; // [rsp+C0h] [rbp-39h] BYREF
  __int64 (__fastcall ***v41)(); // [rsp+D8h] [rbp-21h]
  bool v42; // [rsp+E0h] [rbp-19h]
  bool v43; // [rsp+E1h] [rbp-18h]
  __int16 v44; // [rsp+E2h] [rbp-17h]
  __int64 v45; // [rsp+E4h] [rbp-15h]
  int v46; // [rsp+ECh] [rbp-Dh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+3Fh]

  v33 = a4;
  v11 = 0LL;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
  {
    v30 = a8;
    v13 = 0xFFFFFFFFLL;
    if ( BYTE4(a7) )
      v13 = (unsigned int)a7;
    v31 = v13;
    v32 = a6;
    v28 = a5;
    *(_QWORD *)&v36 = a3;
    *(_QWORD *)v34 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      (__int64)&unk_1803FDD11,
      v12,
      v11,
      (const WCHAR **)v34,
      (const WCHAR **)&v36,
      (__int64)&v28,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30);
    v11 = 0LL;
  }
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x620,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
LABEL_10:
    Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
    return 2147942487LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x625,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_10;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FA0, v11, 0LL) )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x62B,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
    return v15;
  }
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v37, 0) & 4) == 0 )
  {
    v15 = -2017123067;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x631,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C52505LL);
    Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
    return v15;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x639,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
      return v15;
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v16,
                           v17,
                           v18);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x63F,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x4C6);
      Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
      return v15;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x648,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
      return v15;
    }
    v20 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v16,
            v17,
            v18);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v20) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x64E,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x27F);
      Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
      return v15;
    }
  }
  std::wstring::wstring((__int64)&v38, a2);
  std::wstring::wstring((__int64)v40, a3);
  v42 = a5 != 0;
  v43 = v33 != 0;
  v44 = 0;
  v45 = a7;
  v46 = -2017128408;
  v21 = (std::_Ref_count_base *)operator new(0x60uLL);
  v29 = v21;
  *(_OWORD *)v21 = 0LL;
  *((_DWORD *)v21 + 2) = 1;
  *((_DWORD *)v21 + 3) = 1;
  *(_QWORD *)v21 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData,Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
    (__int64)v21 + 16,
    (__int64)&v38);
  *(_QWORD *)v34 = (char *)v21 + 16;
  v35 = v21;
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo((Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)&v38);
  wil::details::ResetEvent(*(wil::details **)(a1 + 48), v22);
  if ( !_InterlockedCompareExchange64(&qword_180472F88, 0LL, 0LL) )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x668,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    std::_Ref_count_base::_Decref(v21);
    Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
    return v15;
  }
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v23,
                      v24,
                      v25);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(SettingsManager, v34);
  if ( !a8 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v36,
      v34);
    v38 = off_180392968;
    v39 = v36;
    v36 = 0LL;
    v41 = &v38;
    v27 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
            a1,
            *(_QWORD *)(a1 + 48),
            0x1D4C0u,
            (__int64 *)&v38);
    v15 = v27;
    if ( v27 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x671,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v27);
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
    Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
    return v15;
  }
  if ( v35 )
    std::_Ref_count_base::_Decref(v35);
  Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
  return 0LL;
}
