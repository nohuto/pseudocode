/*
 * XREFs of ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1802FB9B4
 * Callers:
 *     ?ThrottleScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@VScenarioThrottledReason@EnumDetails@23@@Z @ 0x1802940D8 (-ThrottleScenario@ScenarioThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@VScena.c)
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18004890C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics.c)
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x180049384 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioThrottled(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  const void *v5; // rax
  int v6; // r9d
  __int64 v7; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
  v5 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  v7 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::_Try_emplace<_GUID const &,>(
         (_QWORD *)this + 93,
         (__int64)v8,
         v5,
         v6);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(*(_QWORD *)v7 + 138LL), 1u);
  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)a2 + 168LL))(
         a2,
         0LL) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + 217, 1u);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
  }
  _Mtx_unlock(v4);
}
