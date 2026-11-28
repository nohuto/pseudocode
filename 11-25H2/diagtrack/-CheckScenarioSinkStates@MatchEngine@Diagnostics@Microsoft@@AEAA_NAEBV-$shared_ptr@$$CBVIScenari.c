/*
 * XREFs of ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800B55B0
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18010D2D0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012B764 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180183E54 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@3@Z @ 0x180008A14 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D7E0 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18003BAF4 (-ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedS.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18004941C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180049F30 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46EC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B472C (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800B4A74 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800B4AB4 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?AddCompletedScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1800B5B00 (-AddCompletedScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800B5C44 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x1800B67CC (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B696C (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 *     ?IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800B6B10 (-IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetSinkStateOrdinal@ScenarioInst@Diagnostics@Microsoft@@QEBA?AVReservedStateOrdinal@23@XZ @ 0x180124650 (-GetSinkStateOrdinal@ScenarioInst@Diagnostics@Microsoft@@QEBA-AVReservedStateOrdinal@23@XZ.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1801525A0 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C010 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
        __int64 a1,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        const struct Microsoft::Diagnostics::ScenarioInst **a3)
{
  Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // r13
  Microsoft::Diagnostics::MatchEngine *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v12; // rdx
  char v13; // bl
  char v14; // r8
  __int64 v15; // r8
  char v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  char v20; // al
  unsigned __int8 v21; // r8
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  char v23; // al
  Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rbx
  _QWORD *v25; // rax
  unsigned int v26; // r8d
  void (__fastcall *v28)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **); // rax
  unsigned __int16 v29; // r12
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // ebx
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned int v40; // [rsp+20h] [rbp-99h]
  unsigned __int8 v41[4]; // [rsp+40h] [rbp-79h] BYREF
  int v42; // [rsp+44h] [rbp-75h] BYREF
  __int128 *v43; // [rsp+48h] [rbp-71h] BYREF
  __int128 *v44; // [rsp+50h] [rbp-69h] BYREF
  __int128 v45; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v46[16]; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v47[16]; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v48[56]; // [rsp+88h] [rbp-31h] BYREF
  __int64 v49; // [rsp+C0h] [rbp+7h]
  __int128 v50; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  if ( (unsigned __int8)(*(_BYTE *)(*((_QWORD *)*a3 + 6) + 72LL) + 5) <= 2u )
  {
    if ( *(_BYTE *)(a1 + 176) )
    {
      v28 = *(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::IScenarioDef **))(a1 + 96);
      if ( v28 )
        v28(3LL, a2);
    }
    ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::ScenarioCounterStorage::IsScenarioInstanceNth(ScenarioCounterStorage, *a2) )
    {
      Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent(v7, *a2, *a3);
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v8,
                        v9,
                        v10);
      v12 = *((_QWORD *)*a3 + 6);
      v13 = -3;
      switch ( *(_BYTE *)(v12 + 72) )
      {
        case 0xFD:
          v14 = -3;
          break;
        case 0xFB:
          v14 = -5;
          break;
        case 0xFC:
          v14 = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F,
            v40);
      }
      Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioFinished(UsageAnalyzer, (__int64)*a2, v14);
      Microsoft::Diagnostics::ScenarioThrottleMonitor::AddCompletedScenario(
        (Microsoft::Diagnostics::ScenarioThrottleMonitor *)(a1 + 184),
        *a2);
      v16 = *(_BYTE *)(*((_QWORD *)*a3 + 6) + 72LL);
      switch ( v16 )
      {
        case -3:
          LOBYTE(v15) = -3;
          break;
        case -5:
          LOBYTE(v15) = -5;
          break;
        case -4:
          LOBYTE(v15) = -4;
          break;
        default:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F,
            v40);
      }
      if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportByType(
                              ScenarioCounterStorage,
                              *a2,
                              v15) )
      {
        v20 = *(_BYTE *)(*((_QWORD *)*a3 + 6) + 72LL);
        switch ( v20 )
        {
          case -3:
            v21 = -3;
            break;
          case -5:
            v21 = -5;
            break;
          case -4:
            v21 = -4;
            break;
          default:
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x3E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
              (const char *)0x139F,
              v40);
        }
        Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(
          (__int64)ScenarioCounterStorage,
          *a2,
          v21);
        if ( *(_BYTE *)(a1 + 176) )
        {
          if ( *(_QWORD *)(a1 + 96) )
          {
            v29 = 4;
            if ( *(_BYTE *)Microsoft::Diagnostics::ScenarioInst::GetSinkStateOrdinal(*a3, v41) == 0xFB )
            {
              v29 = 5;
            }
            else if ( *(_BYTE *)Microsoft::Diagnostics::ScenarioInst::GetSinkStateOrdinal(*a3, v41) == 0xFC )
            {
              v29 = 6;
            }
            (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))(a1 + 96))(
              v29,
              a2,
              a3);
          }
        }
        else
        {
          AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v17,
                                    v18,
                                    v19);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario(AsimovEventSerializer, *a2, *a3);
        }
      }
      v23 = *(_BYTE *)(*((_QWORD *)*a3 + 6) + 72LL);
      if ( v23 != -3 )
      {
        if ( v23 == -5 )
          return 1;
        if ( v23 != -4 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x3E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodelinst.cpp",
            (const char *)0x139F,
            v40);
        v13 = -4;
      }
      v41[0] = v13 == -4;
      if ( *(_BYTE *)(a1 + 105) )
      {
        if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 0x400000004LL) )
        {
          v42 = -2147023781;
          v44 = (__int128 *)((char *)*a3 + 12);
          v43 = (__int128 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v30,
            byte_18040281E,
            v31,
            v32,
            (__int64 *)&v43,
            (__int64 *)&v44,
            (__int64)&v42);
        }
      }
      else if ( *(_BYTE *)(a1 + 176) )
      {
        if ( *(_QWORD *)(a1 + 96) )
        {
          LOBYTE(v18) = (v13 != -4) - 4;
          if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(
                                  ScenarioCounterStorage,
                                  *a2,
                                  v18) )
            (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))(a1 + 96))(
              (unsigned __int16)(8 - (v13 != -4)),
              a2,
              a3);
        }
      }
      else
      {
        EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v17,
                             v18,
                             v19);
        v43 = &v45;
        v45 = 0LL;
        v44 = (__int128 *)v48;
        v49 = 0LL;
        (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 336LL))(*a2);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          &v50,
          a3);
        if ( (int)Microsoft::Diagnostics::EscalationEngine::Execute(
                    EscalationEngine,
                    *a2,
                    v25,
                    v41[0],
                    v26,
                    (__int64)v48,
                    (__int64)&v45) < 0
          && (unsigned int)dword_1804643B0 > 4 )
        {
          if ( (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 0x400000004LL) )
          {
            v42 = v33;
            v43 = (__int128 *)((char *)*a3 + 12);
            v44 = (__int128 *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              v34,
              byte_18040281E,
              v35,
              v36,
              (__int64 *)&v44,
              (__int64 *)&v43,
              (__int64)&v42);
          }
        }
      }
      return 1;
    }
    v50 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 72LL))(*a2);
    if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 2LL) )
    {
      v43 = (__int128 *)((char *)*a3 + 12);
      v37 = 2
          * *(_DWORD *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)*a2 + 88LL))(
                          *a2,
                          v46)
                      + 8);
      *(_QWORD *)&v45 = *(_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _BYTE *))(*(_QWORD *)*a2 + 88LL))(
                                     *a2,
                                     v47);
      WORD4(v45) = v37;
      v44 = &v50;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByRef<16>>(
        v45,
        (__int64)&unk_180402875,
        v38,
        v39,
        (__int64 *)&v44,
        (__int64 *)&v45,
        (__int64 *)&v43);
    }
    Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*a3);
  }
  return 0;
}
