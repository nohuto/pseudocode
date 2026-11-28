/*
 * XREFs of ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802BD2F4
 * Callers:
 *     ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1802BDE10 (-StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x180075970 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180152750 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180176114 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177808 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180195FB4 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180198538 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199314 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCCA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801CE574 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?0QEAX$01$0?0$0A@@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x180215980 (--$-0QEAX$01$0-0$0A@@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x18023271C (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator() @ 0x1802BC224 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_3_--_lambda_1_--operator().c)
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1802BC47C (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BC6F4 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802BC914 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1802BD020 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1802BD0E0 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BDAA0 (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1802DBAA8 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 *     _alloca_probe @ 0x180352CB0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rsi
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  _BYTE *v5; // r14
  _QWORD *v6; // rax
  DWORD v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // r15d
  volatile __int64 *UtcWatchdog; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::ScenarioManager *v16; // rcx
  DWORD InitialSettingsReadyMaxWait; // r15d
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  const char *v22; // r9
  const char *v24; // r9
  ULONG64 v25; // rax
  signed int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int v30; // edx
  Microsoft::Diagnostics::ETWConsumer *v31; // rbx
  unsigned int *v32; // rax
  int v33; // [rsp+20h] [rbp-26C8h]
  bool v34; // [rsp+40h] [rbp-26A8h] BYREF
  char v35; // [rsp+41h] [rbp-26A7h] BYREF
  int v36[2]; // [rsp+48h] [rbp-26A0h] BYREF
  int v37; // [rsp+50h] [rbp-2698h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v38; // [rsp+58h] [rbp-2690h]
  ULONG64 HandleArray; // [rsp+60h] [rbp-2688h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v40[3]; // [rsp+68h] [rbp-2680h] BYREF
  char v41; // [rsp+80h] [rbp-2668h]
  int v42; // [rsp+88h] [rbp-2660h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp-2658h] BYREF
  char v44; // [rsp+98h] [rbp-2650h]
  _QWORD v45[2]; // [rsp+A0h] [rbp-2648h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-2638h]
  wil::ResultException *v47[2]; // [rsp+C0h] [rbp-2628h] BYREF
  char v48; // [rsp+D0h] [rbp-2618h]
  struct _GUID v49; // [rsp+E0h] [rbp-2608h] BYREF
  __int128 v50; // [rsp+F0h] [rbp-25F8h] BYREF
  __int128 v51; // [rsp+100h] [rbp-25E8h] BYREF
  __int64 v52; // [rsp+110h] [rbp-25D8h] BYREF
  _BYTE v53[1184]; // [rsp+120h] [rbp-25C8h] BYREF
  struct _EVENT_TRACE_PROPERTIES v54; // [rsp+5C0h] [rbp-2128h] BYREF
  __int16 v55; // [rsp+E38h] [rbp-18B0h]
  struct _EVENT_TRACE_PROPERTIES v56[35]; // [rsp+1640h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+26E8h] [rbp+0h]

  v1 = this;
  v38 = this;
  v34 = 0;
  v35 = 0;
  v40[0] = this;
  v40[1] = (Microsoft::Diagnostics::ETWConsumer *)&v35;
  v40[2] = (Microsoft::Diagnostics::ETWConsumer *)&v34;
  v41 = 1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v37, 0);
  v47[1] = v1;
  v48 = 1;
  TokenHandle = 0LL;
  v44 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, 0x14u, 1);
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 144LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804643B0,
      byte_18040920B);
  v34 = Microsoft::Diagnostics::ETWConsumer::AcquireEtwSession(v1);
  Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(&TokenHandle);
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)v1 + 85);
  v5 = (char *)v1 + 72;
  HandleArray = (ULONG64)v1 + 72;
  if ( !*((_BYTE *)v1 + 72) )
  {
    v45[0] = qword_180472B70;
    v45[1] = *((_QWORD *)v1 + 88);
    *(_QWORD *)v36 = v45;
    v6 = gsl::span<void * const,-1>::span<void * const,-1>(&v52, (__int64 *)v36);
    v7 = WaitForMultipleObjects(*v6, (const HANDLE *)v6[1], 0, 0xFFFFFFFF);
    if ( v7 == 128 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        2623LL,
        (__int64)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8000FFFFLL,
        v33);
    if ( v7 == -1 )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0xA40,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        v4);
  }
  if ( byte_180472B68 )
  {
    memset_0(&v54, 0, 0x1078uLL);
    v54.Wnode.BufferSize = 4216;
    v54.Wnode.Flags = 0x20000;
    v54.LoggerNameOffset = 120;
    v54.LogFileNameOffset = 2168;
    if ( !v34 )
    {
      try
      {
        v49 = *(struct _GUID *)((char *)v1 + 56);
        Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(
          (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v54,
          &v49);
        v54.LogFileMode = 134218000;
        v54.LogFileNameOffset = 0;
        v55 = 0;
        Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v54);
      }
      catch ( wil::ResultException *v47 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x123,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)*((unsigned int *)v47[0] + 8));
        memset_0(v56, 0, 0x1078uLL);
        v56[0].Wnode.BufferSize = 4216;
        v56[0].Wnode.Flags = 0x20000;
        v56[0].LoggerNameOffset = 120;
        v56[0].LogFileNameOffset = 2168;
        v31 = v38;
        if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
                (Microsoft::Diagnostics::ETWConsumer *)((char *)v38 + 520),
                v56) )
        {
          *(_QWORD *)&v46 = L"EtwSessionStoppedWhileWaitingForConsent";
          *((_QWORD *)&v46 + 1) = 39LL;
          v50 = v46;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v53,
            &v50,
            0x1000000LL,
            0x800000000000LL,
            0,
            0,
            0);
          v51 = 0LL;
          v32 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v42,
                  (unsigned __int64)&v51);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v53,
            *v32);
          Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
            v31,
            (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)v56);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v53);
        }
        goto LABEL_17;
      }
      if ( *((_QWORD *)v1 + 69) )
      {
        v10 = Microsoft::Diagnostics::EtwSession::DoControlTrace(
                (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 520),
                &v54,
                5LL,
                v9);
        v11 = v10;
        if ( v10 )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            204LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)v10);
        Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(
          (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 520),
          v11);
        v35 = 1;
      }
      else
      {
        _o_terminate(v8);
LABEL_17:
        v1 = v38;
        v5 = (_BYTE *)HandleArray;
      }
    }
  }
  UtcWatchdog = (volatile __int64 *)Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v2,
                                      v3,
                                      v4);
  Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent((Microsoft::Diagnostics::UtcWatchdog *)UtcWatchdog);
  _InterlockedExchange64(UtcWatchdog + 29, Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710);
  Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(v1);
  Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v13,
    v14,
    v15);
  InitialSettingsReadyMaxWait = Microsoft::Diagnostics::ScenarioManager::GetInitialSettingsReadyMaxWait(v16);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v18,
                      v19,
                      v20);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)ScenarioManager + 4), InitialSettingsReadyMaxWait) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x140,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v22);
  if ( (v37 & 1) != 0 )
  {
    if ( !*v5 )
      Microsoft::Diagnostics::ETWConsumer::DoEtlProcessing(v1);
    *(_WORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 52LL) = MEMORY[0x7FFE02C4];
    *((_QWORD *)v1 + 87) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    while ( 1 )
    {
      Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(v1);
      std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 632));
      v25 = *((_QWORD *)v1 + 83);
      HandleArray = v25;
      if ( *((_BYTE *)v1 + 672) )
      {
        _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 632));
        if ( v41 )
        {
          v41 = 0;
          Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator()(v40);
        }
        return 0LL;
      }
      if ( v25 == -1LL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x161,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v24);
      _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 632));
      v26 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
      v27 = v26;
      if ( v26 > 0 )
        v27 = (unsigned __int16)v26 | 0x80070000;
      if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 144LL) )
      {
        v36[0] = v27;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&dword_1804643B0,
          byte_1804091D7,
          v28,
          v29,
          (__int64)v36);
      }
      if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(v1) )
        break;
      if ( (v27 & 0x80000000) == 0 )
        v27 = -2147020695;
      v30 = wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x17D,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)v27);
      Microsoft::Diagnostics::ETWConsumer::HandleSessionError(v1, v30);
    }
    if ( (int)(v27 + 0x80000000) < 0 || v27 == -2147024890 )
    {
      if ( v41 )
      {
        v41 = 0;
        Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator()(v40);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x177,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v27);
      if ( v41 )
      {
        v41 = 0;
        Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator()(v40);
      }
      return v27;
    }
  }
  else
  {
    if ( (unsigned int)dword_1804643B0 > 3 && tlgKeywordOn((__int64)&dword_1804643B0, 144LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804643B0,
        byte_180409196);
    v41 = 0;
    Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator()(v40);
    return 0LL;
  }
}
