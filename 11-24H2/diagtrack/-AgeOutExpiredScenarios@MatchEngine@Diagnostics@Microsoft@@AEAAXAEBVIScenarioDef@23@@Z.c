/*
 * XREFs of ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x18010E870
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003FD8C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18010E5E0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180023F7C (-IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18010EA0C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@M.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x1801249EC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReason@23@@Z @ 0x180127548 (-ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReas.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801288FC (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     ?AddExpiredScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x18013268C (-AddExpiredScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(
        Microsoft::Diagnostics::MatchEngine *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  struct _Mtx_internal_imp_t *v4; // r12
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  Microsoft::Diagnostics::ScenarioInst **v8; // rbx
  Microsoft::Diagnostics::ScenarioInst *v9; // r13
  std::_Ref_count_base *v10; // r15
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-38h] BYREF
  char *v20; // [rsp+50h] [rbp-30h]
  char v21; // [rsp+58h] [rbp-28h]
  Microsoft::Diagnostics::ScenarioInst *v22; // [rsp+60h] [rbp-20h]
  std::_Ref_count_base *v23; // [rsp+68h] [rbp-18h]
  _BYTE v24[16]; // [rsp+70h] [rbp-10h] BYREF
  int v25; // [rsp+C0h] [rbp+40h] BYREF
  int v26; // [rsp+D0h] [rbp+50h] BYREF
  char *v27; // [rsp+D8h] [rbp+58h] BYREF

  if ( !*((_BYTE *)this + 104) )
  {
    v4 = (Microsoft::Diagnostics::MatchEngine *)((char *)this + 32);
    v20 = (char *)this + 32;
    std::_Mutex_base::lock((Microsoft::Diagnostics::MatchEngine *)((char *)this + 32));
    v21 = 1;
    v5 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
    v6 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>>::_Try_emplace<_GUID const &,>(
           (char *)this + 80,
           v24,
           v5);
    v7 = *(_QWORD *)v6;
    v8 = *(Microsoft::Diagnostics::ScenarioInst ***)(*(_QWORD *)v6 + 48LL);
    while ( v8 != *(Microsoft::Diagnostics::ScenarioInst ***)(v7 + 56)
         && Microsoft::Diagnostics::ScenarioInst::IsExpired(*v8) )
    {
      v9 = *v8;
      v22 = *v8;
      v10 = v8[1];
      v23 = v10;
      *v8 = 0LL;
      v8[1] = 0LL;
      v8 = *(Microsoft::Diagnostics::ScenarioInst ***)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(
                                                        v7 + 48,
                                                        v19);
      if ( (unsigned int)dword_180466348 > 3 && tlgKeywordOn((__int64)&dword_180466348, 2LL) )
      {
        v25 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 7) + 176LL))(*((_QWORD *)v9 + 7));
        v26 = 0;
        v27 = (char *)v9 + 12;
        v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 7) + 72LL))(*((_QWORD *)v9 + 7));
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v11,
          (unsigned int)&unk_180404EAF,
          v12,
          v13,
          (__int64)&v18,
          (__int64)&v27,
          (__int64)&v26,
          (__int64)&v25);
      }
      Microsoft::Diagnostics::ScenarioThrottleMonitor::AddExpiredScenario(
        (Microsoft::Diagnostics::MatchEngine *)((char *)this + 184),
        a2);
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v14,
                        v15,
                        v16);
      Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioAgedOut(UsageAnalyzer, a2, 0LL);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
    }
    _Mtx_unlock(v4);
  }
}
