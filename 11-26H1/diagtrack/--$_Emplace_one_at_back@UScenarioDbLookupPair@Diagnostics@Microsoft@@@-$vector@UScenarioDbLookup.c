/*
 * XREFs of ??$_Emplace_one_at_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18015C934
 * Callers:
 *     ??$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1802C6758 (--$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupPair@Dia.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_one_at_back<Microsoft::Diagnostics::ScenarioDbLookupPair>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _OWORD *v5; // rdx
  __int64 result; // rax

  v5 = *(_OWORD **)(a1 + 8);
  if ( v5 == *(_OWORD **)(a1 + 16) )
    return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
             a1,
             v5,
             a2,
             a4);
  *v5 = *a2;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 16;
  return result;
}
