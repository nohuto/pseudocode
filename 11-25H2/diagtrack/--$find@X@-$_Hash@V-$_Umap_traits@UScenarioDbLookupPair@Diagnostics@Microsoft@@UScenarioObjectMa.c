/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@std@@@std@@@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180123988
 * Callers:
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A810C (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800A7B30 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::find<void>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *result; // rax

  v6 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
         (__int64)a1,
         (__int16 *)a3);
  v7 = a1[3];
  v8 = *(_QWORD *)(v7 + 16 * (v6 & a1[6]) + 8);
  if ( v8 == a1[1] )
  {
LABEL_10:
    v8 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(v7 + 16 * (v6 & a1[6]));
    while ( *(_WORD *)a3 != *(_WORD *)(v8 + 16) || *(_QWORD *)(a3 + 8) != *(_QWORD *)(v8 + 24) )
    {
      if ( v8 == v9 )
        goto LABEL_10;
      v8 = *(_QWORD *)(v8 + 8);
    }
  }
  result = a2;
  if ( !v8 )
    v8 = a1[1];
  *a2 = v8;
  return result;
}
