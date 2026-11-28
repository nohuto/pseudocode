/*
 * XREFs of ??$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027ABC0
 * Callers:
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x18027A58C (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E89E4 (--$_Destroy_range@V-$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@s.c)
 *     ??$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@1@QEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x18027AD08 (--$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocato.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>::construct<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData,Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>(
        a1,
        a3,
        v4);
      a3 += 56LL;
      v4 = v5 + 56;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(a3, a3);
  return a3;
}
