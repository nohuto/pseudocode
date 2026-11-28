/*
 * XREFs of ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x180305DC4
 * Callers:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180195D98 (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V-$basic_string_view@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000DE68 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWrite.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800F4CEC (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800F5E2C (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x18017968C (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18027E55C (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1802B06D8 (-TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string_view@_W.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1802B5750 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_1802B5750.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1802B5954 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TelemetryAssert::CollectDump(
        Microsoft::Diagnostics::TelemetryAssert *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _DWORD *v4; // rax
  int v5; // eax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v8; // r8
  int ScenarioByStableId; // eax
  unsigned int v10; // ebx
  const struct Microsoft::Diagnostics::IScenarioDef *v11; // rdi
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rbx
  std::_Ref_count_base *v20; // rsi
  _QWORD *v21; // rax
  unsigned int v22; // r8d
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  _DWORD *v27; // rax
  int v28; // eax
  int v29; // [rsp+40h] [rbp-578h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-570h] BYREF
  GUID *p_pguid; // [rsp+50h] [rbp-568h] BYREF
  __int128 v32; // [rsp+60h] [rbp-558h] BYREF
  std::_Ref_count_base *v33[2]; // [rsp+70h] [rbp-548h] BYREF
  __int64 v34; // [rsp+80h] [rbp-538h] BYREF
  std::_Ref_count_base *v35; // [rsp+88h] [rbp-530h]
  void **v36; // [rsp+90h] [rbp-528h] BYREF
  std::_Ref_count_base *v37; // [rsp+98h] [rbp-520h]
  __int128 v38; // [rsp+A0h] [rbp-518h] BYREF
  _QWORD v39[8]; // [rsp+B0h] [rbp-508h] BYREF
  GUID pguid; // [rsp+F0h] [rbp-4C8h] BYREF
  _BYTE v41[1184]; // [rsp+100h] [rbp-4B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+0h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
  {
    *(_OWORD *)v33 = 0LL;
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    ScenarioByStableId = Microsoft::Diagnostics::ScenarioManager::TryGetScenarioByStableId(
                           (__int64)ScenarioManager,
                           &Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId,
                           v8,
                           v33);
    v10 = ScenarioByStableId;
    if ( ScenarioByStableId >= 0 )
    {
      v11 = v33[0];
      if ( v33[0] )
      {
        pguid = 0LL;
        v12 = CoCreateGuid(&pguid);
        v13 = v12;
        if ( v12 >= 0 )
        {
          std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID &>(
            &v34,
            v33,
            &pguid);
          GetSystemTimeAsFileTime((LPFILETIME)(v34 + 36));
          v29 = 1;
          ___make_shared_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__W4EventOptions_2__std__YA_AV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___0___QEAW4EventOptions_wil___Z(
            &v36,
            &v29);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v32,
            &v36);
          Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v15, v14);
          EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v16,
                               v17,
                               v18);
          p_pguid = (GUID *)&v32;
          v20 = (std::_Ref_count_base *)std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(&v32);
          v30 = v39;
          v39[0] = off_1803A6740;
          v39[1] = &pguid;
          v39[7] = v39;
          (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v11 + 336LL))(v11);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v38,
            &v34);
          v23 = Microsoft::Diagnostics::EscalationEngine::Execute(EscalationEngine, v11, v21, 0, v22, (__int64)v39, v20);
          if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v36, 0xEA60u)
            && (unsigned int)dword_1804793B8 > 2
            && tlgKeywordOn((__int64)&dword_1804793B8, 4LL) )
          {
            v29 = v23;
            LODWORD(v30) = GetLastError();
            p_pguid = &pguid;
            *(_QWORD *)&v32 = Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId;
            WORD4(v32) = 32;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v24,
              (__int64)&unk_1804227F6,
              v25,
              v26,
              (__int64 *)&v32,
              (__int64 *)&p_pguid,
              (__int64)&v30,
              (__int64)&v29);
          }
          if ( v37 )
            std::_Ref_count_base::_Decref(v37);
          if ( v35 )
            std::_Ref_count_base::_Decref(v35);
          if ( v33[1] )
            std::_Ref_count_base::_Decref(v33[1]);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCD,
            (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v12);
          if ( v33[1] )
            std::_Ref_count_base::_Decref(v33[1]);
          return v13;
        }
      }
      else
      {
        *(_QWORD *)&v32 = L"TelemetryAssert_DumpCollectionFailed_MissingScenario_0";
        *((_QWORD *)&v32 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"TelemetryAssert_DumpCollectionFailed_MissingScenario_0");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v41,
          (__int64)&v32,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v38 = 0LL;
        v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v30,
                (__int64)&v38);
        v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
                *v27);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC7,
            (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v28);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
        if ( v33[1] )
          std::_Ref_count_base::_Decref(v33[1]);
        return 1LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBC,
        (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)ScenarioByStableId);
      if ( v33[1] )
        std::_Ref_count_base::_Decref(v33[1]);
      return v10;
    }
  }
  else
  {
    v33[0] = (std::_Ref_count_base *)L"TelemetryAssert_DumpCollectionFailed_ScenarioManagerNotReady_0";
    v33[1] = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length((__int64)L"TelemetryAssert_DumpCollectionFailed_S"
                                                                                   "cenarioManagerNotReady_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v41,
      (__int64)v33,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v32 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v30,
           (__int64)&v32);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v41,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB3,
        (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v41);
    return 2147942421LL;
  }
}
