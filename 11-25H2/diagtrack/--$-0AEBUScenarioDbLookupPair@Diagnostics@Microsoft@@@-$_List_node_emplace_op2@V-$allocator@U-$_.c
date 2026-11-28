/*
 * XREFs of ??$?0AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UScenarioDbLookupPair@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UScenarioDbLookupPair@Diagnostics@Microsoft@@PEAX@std@@@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18028BAB4
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180081610 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180082380 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ??$_Copy_unchecked@PEBUScenarioDbLookupPair@Diagnostics@Microsoft@@PEBU123@V?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@std@@@std@@YA?AV?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@0@PEBUScenarioDbLookupPair@Diagnostics@Microsoft@@0V10@@Z @ 0x180104B28 (--$_Copy_unchecked@PEBUScenarioDbLookupPair@Diagnostics@Microsoft@@PEBU123@V-$insert_iterator@V-.c)
 *     ??$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18018810C (--$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenarioDbL.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@U_GUID@@AEAU1@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@QEAU_GUID@@AEAU3@@Z @ 0x1801818E4 (--$construct@U_GUID@@AEAU1@@-$_Default_allocator_traits@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioDbLookupPair,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioDbLookupPair,void *>>>(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  a1[1] = v5;
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<_GUID,void *>>>::construct<_GUID,_GUID &>(
    v6,
    (_OWORD *)v5 + 1,
    a3);
  return a1;
}
