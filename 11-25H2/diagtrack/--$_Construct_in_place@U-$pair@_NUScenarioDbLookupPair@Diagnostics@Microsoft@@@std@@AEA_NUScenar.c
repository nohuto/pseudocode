/*
 * XREFs of ??$_Construct_in_place@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@YAXAEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@0@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18018F368
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18018F340 (--$_Emplace_back_with_unused_capacity@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vecto.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Construct_in_place<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>,bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        __int64 a1,
        char *a2,
        _OWORD *a3)
{
  char result; // al

  result = *a2;
  *(_BYTE *)a1 = *a2;
  *(_OWORD *)(a1 + 8) = *a3;
  return result;
}
