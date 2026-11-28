/*
 * XREFs of ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18003D4A4
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180038FDC (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x18003D58C (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18004799C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::MatchEngine::MatchExistingModel(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  char v5; // di
  const char *v6; // r9
  Microsoft::Diagnostics::UsageAnalyzer *v7; // rcx
  __int64 v8; // rax
  const struct Microsoft::Diagnostics::IScenarioDef *v9; // rdx
  std::_Ref_count_base *v10; // rbx
  __int64 v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 120LL))(*a2) + 48) == 1 )
  {
    v12 = *(_QWORD *)(*a2 + 1024LL) - *(_QWORD *)((char *)a3 + 12);
    if ( !v12 )
      v12 = *(_QWORD *)(*a2 + 1032LL) - *(_QWORD *)((char *)a3 + 20);
    if ( v12 )
      return 0;
  }
  v5 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(a3, a2);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v6);
  v7 = xmmword_1804883B0;
  v8 = a3[8];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v9 = (const struct Microsoft::Diagnostics::IScenarioDef *)a3[7];
  v10 = (std::_Ref_count_base *)a3[8];
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(v7, v9, v5, 0);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return v5;
}
