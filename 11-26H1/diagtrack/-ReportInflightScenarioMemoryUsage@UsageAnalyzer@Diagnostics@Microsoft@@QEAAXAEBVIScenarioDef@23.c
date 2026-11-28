/*
 * XREFs of ?ReportInflightScenarioMemoryUsage@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K1@Z @ 0x1802B5F30
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180039450 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800B1C58 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportInflightScenarioMemoryUsage(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned __int64 v7; // rax

  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, _QWORD))(*(_QWORD *)a2 + 168LL))(
         a2,
         0LL) )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
    v7 = *((_QWORD *)this + 58);
    if ( v7 < a3 )
      v7 = a3;
    *((_QWORD *)this + 58) = v7;
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 70, a4);
    _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  }
}
