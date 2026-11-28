/*
 * XREFs of ??$construct@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@1@AEBU_GUID@@$$QEAUScenarioStateMapEntry@Diagnostics@Microsoft@@@Z @ 0x18026C3CC
 * Callers:
 *     ??$?0AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@$$QEAUScenarioStateMapEntry@Diagnostics@Microsoft@@@Z @ 0x18026ACDC (--$-0AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@-$_List_node_emplace_op2@V-$alloc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>,void *>>>::construct<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>,_GUID const &,Microsoft::Diagnostics::ScenarioStateMapEntry>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 *a4)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *a3;
  result = *a4;
  *(_QWORD *)(a2 + 16) = *a4;
  return result;
}
