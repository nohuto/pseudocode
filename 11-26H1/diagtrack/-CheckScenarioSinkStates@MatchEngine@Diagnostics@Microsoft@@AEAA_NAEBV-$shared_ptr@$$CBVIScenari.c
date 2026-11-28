/*
 * XREFs of ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180038FDC (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18003A720 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E50E0 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@3@Z @ 0x180009270 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x180023448 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18003D148 (-IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@.c)
 *     ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18003D1FC (-ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedS.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180061E2C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x1800F41D0 (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ?IsInSinkState@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800F4894 (-IsInSinkState@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddCompletedScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1800F48B8 (-AddCompletedScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800F4B50 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800F4CEC (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800F5E2C (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800F5E6C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800F6A50 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160358 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSinkStateOrdinal@ScenarioInst@Diagnostics@Microsoft@@QEBA?AVReservedStateOrdinal@23@XZ @ 0x18016BBEC (-GetSinkStateOrdinal@ScenarioInst@Diagnostics@Microsoft@@QEBA-AVReservedStateOrdinal@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18016BD48 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18016E858 (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
        __int64 a1,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        Microsoft::Diagnostics::ScenarioInst **a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // r13
  Microsoft::Diagnostics::MatchEngine *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v16; // rdx
  char v17; // r8
  __int64 v18; // r8
  char v19; // al
  __int64 v20; // r8
  char v21; // al
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  char v26; // al
  unsigned __int8 v27; // r14
  __int64 v28; // r8
  struct Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rbx
  __int64 v30; // r9
  __int64 v31; // rax
  int v32; // r8d
  void (__fastcall *v33)(__int64); // rax
  unsigned __int16 v34; // r14
  int v35; // ecx
  int v36; // r8d
  int v37; // r9d
  int v38; // r9d
  int v39; // ecx
  int v40; // r8d
  int v41; // r9d
  __int64 v42; // rbx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned int v45; // [rsp+20h] [rbp-99h]
  _BYTE v46[4]; // [rsp+40h] [rbp-79h] BYREF
  int v47; // [rsp+44h] [rbp-75h] BYREF
  __int128 *v48; // [rsp+48h] [rbp-71h] BYREF
  __int128 *v49; // [rsp+50h] [rbp-69h] BYREF
  __int128 v50; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v51[16]; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v52[16]; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v53[56]; // [rsp+88h] [rbp-31h] BYREF
  __int64 v54; // [rsp+C0h] [rbp+7h]
  __int128 v55; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( !Microsoft::Diagnostics::ScenarioInst::IsInSinkState(*a3) )
    return 0;
  if ( *(_BYTE *)(a1 + 320) )
  {
    v33 = *(void (__fastcall **)(__int64))(a1 + 192);
    if ( v33 )
      v33(3LL);
  }
  ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v6,
                             v7,
                             v8);
  if ( !Microsoft::Diagnostics::ScenarioCounterStorage::IsScenarioInstanceNth(ScenarioCounterStorage, *a2) )
  {
    v55 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 2LL) )
    {
      v48 = (__int128 *)((char *)*a3 + 12);
      v42 = *(_QWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)*a2 + 88LL))(
                          *a2,
                          v51)
                      + 8);
      *(_QWORD *)&v50 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)*a2 + 88LL))(
                                     *a2,
                                     v52);
      WORD4(v50) = 2 * v42;
      v49 = &v55;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByRef<16>>(
        v50,
        (__int64)&unk_180414E24,
        v43,
        v44,
        (__int64 *)&v49,
        (__int64 *)&v50,
        (__int64 *)&v48);
    }
    Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*a3);
    return 0;
  }
  Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(v11, *a2, *a3);
  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v12,
                    v13,
                    v14);
  v16 = *((_QWORD *)*a3 + 6);
  switch ( *(_BYTE *)(v16 + 72) )
  {
    case 0xFD:
      v17 = -3;
      break;
    case 0xFB:
      v17 = -5;
      break;
    case 0xFC:
      v17 = -4;
      break;
    default:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x43,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
        (const char *)0x139F,
        v45);
  }
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished((__int64)UsageAnalyzer, (__int64)*a2, v17);
  Microsoft::Diagnostics::ScenarioThrottleMonitor::AddCompletedScenario(
    (Microsoft::Diagnostics::ScenarioThrottleMonitor *)(a1 + 328),
    *a2);
  v19 = *(_BYTE *)(*((_QWORD *)*a3 + 6) + 72LL);
  switch ( v19 )
  {
    case -3:
      LOBYTE(v18) = -3;
      break;
    case -5:
      LOBYTE(v18) = -5;
      break;
    case -4:
      LOBYTE(v18) = -4;
      break;
    default:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x43,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
        (const char *)0x139F,
        v45);
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportByType(
                          ScenarioCounterStorage,
                          *a2,
                          v18) )
  {
    v21 = *(_BYTE *)(*((_QWORD *)*a3 + 6) + 72LL);
    switch ( v21 )
    {
      case -3:
        LOBYTE(v20) = -3;
        break;
      case -5:
        LOBYTE(v20) = -5;
        break;
      case -4:
        LOBYTE(v20) = -4;
        break;
      default:
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x43,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
          (const char *)0x139F,
          v45);
    }
    Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(ScenarioCounterStorage, *a2, v20);
    if ( *(_BYTE *)(a1 + 320) )
    {
      if ( *(_QWORD *)(a1 + 192) )
      {
        v34 = 4;
        if ( *(_BYTE *)Microsoft::Diagnostics::ScenarioInst::GetSinkStateOrdinal(*a3, v46) == 0xFB )
        {
          v34 = 5;
        }
        else if ( *(_BYTE *)Microsoft::Diagnostics::ScenarioInst::GetSinkStateOrdinal(*a3, v46) == 0xFC )
        {
          v34 = 6;
        }
        (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, Microsoft::Diagnostics::ScenarioInst **))(a1 + 192))(
          v34,
          a2,
          a3);
      }
    }
    else
    {
      AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v22,
                                v23,
                                v24);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario(AsimovEventSerializer, *a2, *a3);
    }
  }
  v26 = *(_BYTE *)(*((_QWORD *)*a3 + 6) + 72LL);
  if ( v26 == -3 )
  {
    v27 = 0;
LABEL_16:
    if ( std::_Atomic_storage<bool,1>::load(a1 + 201) )
    {
      if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x400000004LL) )
      {
        v47 = -2147023781;
        v49 = (__int128 *)((char *)*a3 + 12);
        v48 = (__int128 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          v35,
          (unsigned int)&unk_180415302,
          v36,
          v37,
          (__int64)&v48,
          (__int64)&v49,
          (__int64)&v47);
      }
    }
    else if ( *(_BYTE *)(a1 + 320) )
    {
      if ( *(_QWORD *)(a1 + 192) )
      {
        LOBYTE(v28) = (v27 ^ 1) - 4;
        if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(
                                ScenarioCounterStorage,
                                *a2,
                                v28) )
          (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, Microsoft::Diagnostics::ScenarioInst **))(a1 + 192))(
            (unsigned __int16)(v27 + 7),
            a2,
            a3);
      }
    }
    else
    {
      EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v48 = &v50;
      v50 = 0LL;
      v49 = (__int128 *)v53;
      v54 = 0LL;
      (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 336LL))(*a2);
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v55,
        a3);
      LOBYTE(v30) = v27;
      if ( (int)Microsoft::Diagnostics::EscalationEngine::Execute(EscalationEngine, *a2, v31, v30, v32, v53, &v50) < 0
        && (unsigned int)dword_1804793B8 > 4 )
      {
        if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x400000004LL) )
        {
          v47 = v38;
          v48 = (__int128 *)((char *)*a3 + 12);
          v49 = (__int128 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v39,
            (unsigned int)&unk_1804152AB,
            v40,
            v41,
            (__int64)&v49,
            (__int64)&v48,
            (__int64)&v47);
        }
      }
    }
    return 1;
  }
  if ( v26 != -5 )
  {
    if ( v26 != -4 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x43,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
        (const char *)0x139F,
        v45);
    v27 = 1;
    goto LABEL_16;
  }
  return 1;
}
