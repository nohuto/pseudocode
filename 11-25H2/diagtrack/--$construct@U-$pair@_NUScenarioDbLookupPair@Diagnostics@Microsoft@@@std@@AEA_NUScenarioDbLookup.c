/*
 * XREFs of ??$construct@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180291278
 * Callers:
 *     ??$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAU21@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800C448C (--$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@U-$pair@_NUSc.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Default_allocator_traits<std::allocator<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>>::construct<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>,bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        __int64 a1,
        __int64 a2,
        char *a3,
        _OWORD *a4)
{
  char result; // al

  result = *a3;
  *(_BYTE *)a2 = *a3;
  *(_OWORD *)(a2 + 8) = *a4;
  return result;
}
