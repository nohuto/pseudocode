/*
 * XREFs of ?clear@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18027F3C8
 * Callers:
 *     ?Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027D260 (-Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E9574 (--$_Destroy_range@V-$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@s.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::clear(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = a1[1];
  if ( *a1 != v1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(*a1, v1);
    result = *a1;
    a1[1] = *a1;
  }
  return result;
}
