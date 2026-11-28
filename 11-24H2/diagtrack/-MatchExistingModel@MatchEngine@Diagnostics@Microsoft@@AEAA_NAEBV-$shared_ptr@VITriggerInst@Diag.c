/*
 * XREFs of ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18003C2CC
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18010E5E0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x18003C384 (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18007E70C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::MatchEngine::MatchExistingModel(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  char v5; // di
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v7; // rcx
  const struct Microsoft::Diagnostics::IScenarioDef *v8; // rdx
  std::_Ref_count_base *v9; // rbx
  __int64 v11; // rax

  if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 120LL))(*a2) + 48) == 1 )
  {
    v11 = *(_QWORD *)(*a2 + 1024LL) - *(_QWORD *)((char *)a3 + 12);
    if ( !v11 )
      v11 = *(_QWORD *)(*a2 + 1032LL) - *(_QWORD *)((char *)a3 + 20);
    if ( v11 )
      return 0;
  }
  v5 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(a3, a2);
  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v7 = a3[8];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v8 = (const struct Microsoft::Diagnostics::IScenarioDef *)a3[7];
  v9 = (std::_Ref_count_base *)a3[8];
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(UsageAnalyzer, v8, v5, 0);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return v5;
}
