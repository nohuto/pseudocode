/*
 * XREFs of ??$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU1234@@?$_Default_allocator_traits@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@1@QEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU3456@@Z @ 0x18027ACF4
 * Callers:
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x18027A58C (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 *     ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x18027B348 (-AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>::construct<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData,Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const &>(
        __int64 a1,
        Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a3)
{
  return Microsoft::Diagnostics::DTraceManager::ScenarioScriptData::ScenarioScriptData(a2, a3);
}
