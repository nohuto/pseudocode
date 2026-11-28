/*
 * XREFs of ??$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@W4_enumerated@ScenarioDbObjectType@23@_K@?$_Default_allocator_traits@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAW4_enumerated@ScenarioDbObjectType@45@$$QEA_K@Z @ 0x1802931F0
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1802930DC (--$_Emplace_back_with_unused_capacity@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@.c)
 *     ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x18029310C (--$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@-$vector@USc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::construct<Microsoft::Diagnostics::ScenarioDbLookupPair,enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 *a4)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a4;
  result = *a3;
  *(_WORD *)a2 = result;
  *(_QWORD *)(a2 + 8) = v4;
  return result;
}
