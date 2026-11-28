/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1802930DC
 * Callers:
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E5FE0 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 * Callees:
 *     ??$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@W4_enumerated@ScenarioDbObjectType@23@_K@?$_Default_allocator_traits@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAW4_enumerated@ScenarioDbObjectType@45@$$QEA_K@Z @ 0x1802931F0 (--$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@W4_enumerated@ScenarioDbObjectType@23@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_back_with_unused_capacity<enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  __int64 result; // rax

  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::construct<Microsoft::Diagnostics::ScenarioDbLookupPair,enum Microsoft::Diagnostics::ScenarioDbObjectType::_enumerated,unsigned __int64>(
    a1,
    *(_QWORD *)(a1 + 8),
    a2,
    a3);
  result = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v3 + 8) = result + 16;
  return result;
}
