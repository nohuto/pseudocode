/*
 * XREFs of ??$construct@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@1@AEBU_GUID@@$$QEAUScenarioCounters@Diagnostics@Microsoft@@@Z @ 0x18027F5D4
 * Callers:
 *     ??$?0AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@$$QEAUScenarioCounters@Diagnostics@Microsoft@@@Z @ 0x18027F544 (--$-0AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@-$_Tree_temp_node@V-$allocator@U-$_Tre.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>,void *>>>::construct<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>,_GUID const &,Microsoft::Diagnostics::ScenarioCounters>(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        _OWORD *a4)
{
  *a2 = *a3;
  a2[1] = *a4;
  a2[2] = a4[1];
  a2[3] = a4[2];
}
