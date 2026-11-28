/*
 * XREFs of ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802E7AE0
 * Callers:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18015AAA8 (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V-$basic_string_view@DU-$char_tr.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000D5B0 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWrite.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800B4A34 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800B4A74 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B868C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x18014365C (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18023A5BC (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180274984 (-TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string_view@_W.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x18027A718 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_18027A718.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x18027AA20 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TelemetryAssert::CollectDump(
        Microsoft::Diagnostics::TelemetryAssert *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int *v4; // rax
  int v5; // eax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v8; // r8
  int ScenarioByStableId; // eax
  unsigned int v10; // ebx
  const struct Microsoft::Diagnostics::IScenarioDef *v11; // rdi
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  _QWORD *v14; // rax
  __int64 *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rbx
  _QWORD *v20; // rsi
  _QWORD *v21; // rax
  unsigned int v22; // r8d
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int *v27; // rax
  int v28; // eax
  DWORD LastError; // [rsp+40h] [rbp-598h] BYREF
  GUID *p_pguid; // [rsp+48h] [rbp-590h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+50h] [rbp-588h] BYREF
  _QWORD *v32; // [rsp+60h] [rbp-578h] BYREF
  __int128 v33; // [rsp+70h] [rbp-568h] BYREF
  __int128 v34; // [rsp+80h] [rbp-558h] BYREF
  __int64 v35; // [rsp+90h] [rbp-548h] BYREF
  std::_Ref_count_base *v36; // [rsp+98h] [rbp-540h]
  void **v37; // [rsp+A0h] [rbp-538h] BYREF
  std::_Ref_count_base *v38; // [rsp+A8h] [rbp-530h]
  __int64 v39; // [rsp+B0h] [rbp-528h] BYREF
  _QWORD v40[2]; // [rsp+C0h] [rbp-518h] BYREF
  _QWORD v41[8]; // [rsp+D0h] [rbp-508h] BYREF
  GUID pguid; // [rsp+110h] [rbp-4C8h] BYREF
  _BYTE v43[1184]; // [rsp+120h] [rbp-4B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475000, 0LL, 0LL) )
  {
    *(_OWORD *)v31 = 0LL;
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    ScenarioByStableId = Microsoft::Diagnostics::ScenarioManager::TryGetScenarioByStableId(
                           (__int64)ScenarioManager,
                           &Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId,
                           v8,
                           v31);
    v10 = ScenarioByStableId;
    if ( ScenarioByStableId >= 0 )
    {
      v11 = v31[0];
      if ( v31[0] )
      {
        pguid = 0LL;
        v12 = CoCreateGuid(&pguid);
        v13 = v12;
        if ( v12 >= 0 )
        {
          std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID &>(
            &v35,
            v31,
            &pguid);
          GetSystemTimeAsFileTime((LPFILETIME)(v35 + 36));
          LODWORD(v32) = 1;
          ___make_shared_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__W4EventOptions_2__std__YA_AV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___0___QEAW4EventOptions_wil___Z(&v37);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v39,
            &v37);
          Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v15, v14, (__int64)v15);
          EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v16,
                               v17,
                               v18);
          p_pguid = (GUID *)v40;
          v20 = std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(v40);
          v32 = v41;
          v41[0] = off_180397C00;
          v41[1] = &pguid;
          v41[7] = v41;
          (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v11 + 336LL))(v11);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v34,
            &v35);
          v23 = Microsoft::Diagnostics::EscalationEngine::Execute(
                  EscalationEngine,
                  v11,
                  v21,
                  0,
                  v22,
                  (__int64)v41,
                  (__int64)v20);
          if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v37, 0xEA60u)
            && (unsigned int)dword_180466348 > 2
            && tlgKeywordOn((__int64)&dword_180466348, 4LL) )
          {
            LODWORD(v32) = v23;
            LastError = GetLastError();
            p_pguid = &pguid;
            *(_QWORD *)&v33 = Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId;
            WORD4(v33) = 32;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v24,
              (__int64)&unk_18040F88E,
              v25,
              v26,
              (__int64 *)&v33,
              (__int64 *)&p_pguid,
              (__int64)&LastError,
              (__int64)&v32);
          }
          if ( v38 )
            std::_Ref_count_base::_Decref(v38);
          if ( v36 )
            std::_Ref_count_base::_Decref(v36);
          if ( v31[1] )
            std::_Ref_count_base::_Decref(v31[1]);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCD,
            (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v12);
          if ( v31[1] )
            std::_Ref_count_base::_Decref(v31[1]);
          return v13;
        }
      }
      else
      {
        *(_QWORD *)&v33 = L"TelemetryAssert_DumpCollectionFailed_MissingScenario_0";
        *((_QWORD *)&v33 + 1) = 54LL;
        v34 = v33;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v43,
          &v34,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v34 = 0LL;
        v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &LastError,
                (unsigned __int64)&v34);
        v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v43,
                *v27);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC7,
            (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v28);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v43);
        if ( v31[1] )
          std::_Ref_count_base::_Decref(v31[1]);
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
      if ( v31[1] )
        std::_Ref_count_base::_Decref(v31[1]);
      return v10;
    }
  }
  else
  {
    v31[0] = (std::_Ref_count_base *)L"TelemetryAssert_DumpCollectionFailed_ScenarioManagerNotReady_0";
    v31[1] = (std::_Ref_count_base *)62;
    v33 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v43,
      &v33,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v33 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &LastError,
           (unsigned __int64)&v33);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v43,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB3,
        (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v43);
    return 2147942421LL;
  }
}
