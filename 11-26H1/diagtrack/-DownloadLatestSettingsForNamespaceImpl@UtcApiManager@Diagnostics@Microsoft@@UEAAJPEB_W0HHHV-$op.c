/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180281810
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1800071D0 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180030F9C (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003D8C0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DEA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801036A0 (--1MetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x18018B100 (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA?AV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@0@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x18027E378 (--$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA.c)
 *     _Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator() @ 0x18027F010 (_Microsoft--Diagnostics--UtcApiManager--DownloadLatestSettingsForNamespaceImpl_--_2_--_lambda_1_.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x180281FE4 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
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
  void *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int v26; // eax
  int v27; // [rsp+54h] [rbp-95h] BYREF
  unsigned int v28[4]; // [rsp+58h] [rbp-91h] BYREF
  int v29; // [rsp+68h] [rbp-81h] BYREF
  int v30; // [rsp+6Ch] [rbp-7Dh] BYREF
  int v31; // [rsp+70h] [rbp-79h] BYREF
  int v32; // [rsp+74h] [rbp-75h]
  const wchar_t *v33; // [rsp+78h] [rbp-71h] BYREF
  std::_Ref_count_base *v34; // [rsp+80h] [rbp-69h]
  __int64 v35[4]; // [rsp+90h] [rbp-59h] BYREF
  _BYTE v36[24]; // [rsp+B0h] [rbp-39h] BYREF
  __int64 *v37; // [rsp+C8h] [rbp-21h]
  bool v38; // [rsp+D0h] [rbp-19h]
  bool v39; // [rsp+D1h] [rbp-18h]
  __int16 v40; // [rsp+D2h] [rbp-17h]
  __int64 v41; // [rsp+D4h] [rbp-15h]
  int v42; // [rsp+DCh] [rbp-Dh]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+3Fh]

  v32 = a4;
  v11 = 0LL;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
  {
    v29 = a8;
    v13 = 0xFFFFFFFFLL;
    if ( BYTE4(a7) )
      v13 = (unsigned int)a7;
    v30 = v13;
    v31 = a6;
    v27 = a5;
    v33 = a3;
    *(_QWORD *)v28 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      (__int64)&unk_18040F822,
      v12,
      v11,
      (const wchar_t **)v28,
      &v33,
      (__int64)&v27,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29);
    v11 = 0LL;
  }
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x634,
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
      (void *)0x639,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_10;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, v11, 0LL) )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x63F,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
    return v15;
  }
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v27, 0) & 4) == 0 )
  {
    v15 = -2017123067;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x645,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C52505LL);
    Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
    return v15;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x64D,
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
              (void *)0x653,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x4C6);
      Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
      return v15;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x65C,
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
              (void *)0x662,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x27F);
      Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
      return v15;
    }
  }
  std::wstring::wstring((__int64)v35, a2);
  std::wstring::wstring((__int64)v36, (__int64)a3);
  v38 = a5 != 0;
  v39 = v32 != 0;
  v40 = 0;
  v41 = a7;
  v42 = -2017128408;
  std::make_shared<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData,Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
    &v33,
    (__int64)v35);
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo::~MetricGroupInfo((Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v35);
  wil::details::ResetEvent(*(wil::details **)(a1 + 48), v21);
  if ( !_InterlockedCompareExchange64(&qword_1804882F8, 0LL, 0LL) )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x67C,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    if ( v34 )
      std::_Ref_count_base::_Decref(v34);
    goto LABEL_37;
  }
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v22,
                      v23,
                      v24);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(SettingsManager, &v33);
  if ( !a8 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v28,
      &v33);
    v35[0] = (__int64)off_1803A3670;
    v35[1] = *(_QWORD *)v28;
    v35[2] = *(_QWORD *)&v28[2];
    *(_OWORD *)v28 = 0LL;
    v37 = v35;
    v26 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
            a1,
            *(_QWORD *)(a1 + 48),
            0x1D4C0u,
            v35);
    v15 = v26;
    if ( v26 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x685,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v26);
    if ( v34 )
      std::_Ref_count_base::_Decref(v34);
LABEL_37:
    Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
    return v15;
  }
  if ( v34 )
    std::_Ref_count_base::_Decref(v34);
  Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl_::_2_::_lambda_1_::operator()();
  return 0LL;
}
