/*
 * XREFs of ??$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@1@QEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x18027AD08
 * Callers:
 *     ??$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x18027ABC0 (--$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>::construct<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData,Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 result; // rax

  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a3 + 16);
  v3 = *(_QWORD *)(a3 + 48);
  v4 = *(_QWORD *)(a3 + 40);
  result = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a2 + 32) = result;
  *(_QWORD *)(a2 + 40) = v4;
  *(_QWORD *)(a2 + 48) = v3;
  return result;
}
