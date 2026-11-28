/*
 * XREFs of ?Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BC83C
 * Callers:
 *     ?OnBeginScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DEE7C (-OnBeginScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A6254 (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?clear@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1802BE7C4 (-clear@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioS.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Clear(
        Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *this)
{
  ((void (*)(void))std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::clear)();
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::clear((char *)this + 24);
}
