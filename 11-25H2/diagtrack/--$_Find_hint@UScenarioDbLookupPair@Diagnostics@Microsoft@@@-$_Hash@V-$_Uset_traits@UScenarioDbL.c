/*
 * XREFs of ??$_Find_hint@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@UScenarioDbLookupPair@Diagnostics@Microsoft@@PEAX@std@@@1@QEAU?$_List_node@UScenarioDbLookupPair@Diagnostics@Microsoft@@PEAX@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800A7FA0
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180081610 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180082380 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ??$_Copy_unchecked@PEBUScenarioDbLookupPair@Diagnostics@Microsoft@@PEBU123@V?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@std@@@std@@YA?AV?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@0@PEBUScenarioDbLookupPair@Diagnostics@Microsoft@@0V10@@Z @ 0x180104B28 (--$_Copy_unchecked@PEBUScenarioDbLookupPair@Diagnostics@Microsoft@@PEBU123@V-$insert_iterator@V-.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Find_hint<Microsoft::Diagnostics::ScenarioDbLookupPair>(
        _QWORD *a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 *v5; // r10
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 *v8; // rcx
  __int64 *v9; // rax
  __int64 *v11; // r8

  v5 = (__int64 *)a1[1];
  if ( (__int64 *)a3 != v5 && *(_WORD *)(a3 + 16) == *(_WORD *)a4 && *(_QWORD *)(a3 + 24) == *(_QWORD *)(a4 + 8) )
  {
    *a2 = *(__int64 **)a3;
    a2[1] = (__int64 *)a3;
  }
  else
  {
    v6 = a1[3];
    v7 = 2 * (a5 & a1[6]);
    v8 = *(__int64 **)(v6 + 16 * (a5 & a1[6]) + 8);
    if ( v8 == v5 )
    {
LABEL_3:
      v9 = 0LL;
    }
    else
    {
      v11 = *(__int64 **)(v6 + 8 * v7);
      while ( *(_WORD *)a4 != *((_WORD *)v8 + 8) || *(_QWORD *)(a4 + 8) != v8[3] )
      {
        if ( v8 == v11 )
        {
          v5 = v8;
          goto LABEL_3;
        }
        v8 = (__int64 *)v8[1];
      }
      v5 = (__int64 *)*v8;
      v9 = v8;
    }
    *a2 = v5;
    a2[1] = v9;
  }
  return a2;
}
