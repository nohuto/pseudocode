/*
 * XREFs of ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978
 * Callers:
 *     ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1802E9840 (-StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x1800B210C (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1800C672C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801120AC (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180112C64 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180113000 (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011317C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CFA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801882F8 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801E7BFC (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801F4FDC (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801FBCC0 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$?0QEAX$01$0?0$0A@@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x18025F4C8 (--$-0QEAX$01$0-0$0A@@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator() @ 0x1802E8D6C (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_3_--_lambda_1_--operator().c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802E9070 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1802E95A0 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAKV?$span@QEAX$0?0@gsl@@_NK@Z @ 0x1802E9C20 (-WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAKV-$span@QEAX$0-0@gsl@@_NK@Z.c)
 *     ?ConvertToRealtime@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1802FBBE0 (-ConvertToRealtime@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x180364C00 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rsi
  const char *v2; // r9
  _BYTE *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  bool v7; // dl
  volatile __int64 *UtcWatchdog; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::ScenarioManager *v12; // rcx
  unsigned int InitialSettingsReadyMaxWait; // r15d
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  const char *v18; // r9
  const char *v19; // r9
  ULONG64 v20; // rax
  signed int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // edx
  Microsoft::Diagnostics::ETWConsumer *v27; // rbx
  _DWORD *v28; // rax
  bool v29; // [rsp+40h] [rbp-21B8h] BYREF
  char v30; // [rsp+41h] [rbp-21B7h] BYREF
  struct _GUID v31; // [rsp+50h] [rbp-21A8h] BYREF
  ULONG64 HandleArray; // [rsp+60h] [rbp-2198h] BYREF
  char v33; // [rsp+68h] [rbp-2190h]
  int v34[4]; // [rsp+70h] [rbp-2188h] BYREF
  int v35; // [rsp+80h] [rbp-2178h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v36; // [rsp+88h] [rbp-2170h]
  _QWORD v37[3]; // [rsp+90h] [rbp-2168h] BYREF
  char v38; // [rsp+A8h] [rbp-2150h]
  wil::ResultException *v39; // [rsp+B0h] [rbp-2148h] BYREF
  _BYTE v40[24]; // [rsp+B8h] [rbp-2140h] BYREF
  struct _EVENT_TRACE_PROPERTIES v41; // [rsp+D0h] [rbp-2128h] BYREF
  __int16 v42; // [rsp+948h] [rbp-18B0h]
  struct _EVENT_TRACE_PROPERTIES v43[35]; // [rsp+1150h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+21F8h] [rbp+0h]

  v1 = this;
  v36 = this;
  v29 = 0;
  v30 = 0;
  v37[0] = this;
  v37[1] = &v30;
  v37[2] = &v29;
  v38 = 1;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v35, 0);
  *(_QWORD *)&v31.Data1 = v1;
  v31.Data4[0] = 1;
  HandleArray = 0LL;
  v33 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((PHANDLE)&HandleArray, 0x14u, 1);
  if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 144LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_1804793B8,
      &unk_18041DF58);
  v29 = Microsoft::Diagnostics::ETWConsumer::AcquireEtwSession(v1);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &HandleArray,
    0LL);
  if ( v33 )
  {
    if ( !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x11,
        (unsigned int)"onecore\\base\\telemetry\\utc\\common\\threadprivilegemanager.cpp",
        v2);
    v33 = 0;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&HandleArray);
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)v1 + 103);
  v3 = (char *)v1 + 72;
  HandleArray = (ULONG64)v1 + 72;
  if ( !*((_BYTE *)v1 + 72) )
  {
    *(_QWORD *)&v31.Data1 = qword_180487BB0;
    *(_QWORD *)v31.Data4 = *((_QWORD *)v1 + 106);
    *(_QWORD *)v34 = &v31;
    *(_OWORD *)v34 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(v40, v34);
    Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjects(v34);
  }
  if ( std::_Atomic_storage<bool,1>::load((__int64)&byte_180487BA8) )
  {
    memset_0(&v41, 0, 0x1078uLL);
    v41.Wnode.BufferSize = 4216;
    v41.Wnode.Flags = 0x20000;
    v41.LoggerNameOffset = 120;
    v41.LogFileNameOffset = 2168;
    if ( !v29 )
    {
      v31 = *(struct _GUID *)((char *)v1 + 56);
      try
      {
        Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(
          (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v41,
          &v31);
        v41.LogFileMode = 134218000;
        v41.LogFileNameOffset = 0;
        v42 = 0;
        Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues(
          (Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v41,
          v7);
        Microsoft::Diagnostics::EtwSession::ConvertToRealtime(
          (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 616),
          &v41);
        v30 = 1;
      }
      catch ( wil::ResultException *v39 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x122,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)*((unsigned int *)v39 + 8));
        memset_0(v43, 0, 0x1078uLL);
        v43[0].Wnode.BufferSize = 4216;
        v43[0].Wnode.Flags = 0x20000;
        v43[0].LoggerNameOffset = 120;
        v43[0].LogFileNameOffset = 2168;
        v27 = v36;
        if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
                (Microsoft::Diagnostics::ETWConsumer *)((char *)v36 + 616),
                v43) )
        {
          *(_QWORD *)&v31.Data1 = L"EtwSessionStoppedWhileWaitingForConsent";
          *(_QWORD *)v31.Data4 = std::_WChar_traits<wchar_t>::length((__int64)L"EtwSessionStoppedWhileWaitingForConsent");
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)&v41,
            (__int64)&v31,
            0x1000000LL,
            0x800000000000LL,
            0,
            0,
            0);
          v31 = 0LL;
          v28 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  v34,
                  (__int64)&v31);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)&v41,
            *v28);
          Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
            v27,
            (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)v43);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v41);
        }
        v3 = (_BYTE *)HandleArray;
        v1 = v36;
      }
    }
  }
  UtcWatchdog = (volatile __int64 *)Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v4,
                                      v5,
                                      v6);
  Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent((Microsoft::Diagnostics::UtcWatchdog *)UtcWatchdog);
  _InterlockedExchange64(UtcWatchdog + 35, Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710);
  Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(v1);
  Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v9,
    v10,
    v11);
  InitialSettingsReadyMaxWait = Microsoft::Diagnostics::ScenarioManager::GetInitialSettingsReadyMaxWait(v12);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v14,
                      v15,
                      v16);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)ScenarioManager + 4), InitialSettingsReadyMaxWait) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x13F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v18);
  if ( (v35 & 1) != 0 )
  {
    if ( !*v3 )
      Microsoft::Diagnostics::ETWConsumer::DoEtlProcessing(v1);
    *(_WORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 52LL) = MEMORY[0x7FFE02C4];
    *((_QWORD *)v1 + 105) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    while ( 1 )
    {
      Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(v1);
      std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 728));
      v20 = *((_QWORD *)v1 + 101);
      HandleArray = v20;
      if ( *((_BYTE *)v1 + 816) )
      {
        _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 728));
        v38 = 0;
        Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator()(v37);
        return 0LL;
      }
      if ( v20 == -1LL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x160,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v19);
      _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 728));
      v22 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
      v23 = v22;
      if ( v22 > 0 )
        v23 = (unsigned __int16)v22 | 0x80070000;
      if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 144LL) )
      {
        v34[0] = v23;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&dword_1804793B8,
          (__int64)&unk_18041DF24,
          v24,
          v25,
          (__int64)v34);
      }
      if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(v1) )
        break;
      if ( (v23 & 0x80000000) == 0 )
        v23 = -2147020695;
      v26 = wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x17C,
              (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)v23);
      Microsoft::Diagnostics::ETWConsumer::HandleSessionError(v1, v26);
    }
    if ( (int)(v23 + 0x80000000) >= 0 && v23 != -2147024890 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x176,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v23);
      v38 = 0;
      Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator()(v37);
      return v23;
    }
  }
  else if ( (unsigned int)dword_1804793B8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 144LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_1804793B8,
      &unk_18041DEE3);
  }
  v38 = 0;
  Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_3_::_lambda_1_::operator()(v37);
  return 0LL;
}
