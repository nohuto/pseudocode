/*
 * XREFs of ??1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1B14
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E1890 (-_Destroy@-$_Ref_count_obj2@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800C2464 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x1800E1AA0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBEV-$vector@UScenarioDbLookupPair@Diagnosti.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::~ScenarioStateModelDef(
        Microsoft::Diagnostics::ScenarioStateModelDef *this)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)((char *)this + 72);
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>,void *>>>(
    (__int64)this + 72,
    (__int64)this + 72,
    *(__int64 **)(*((_QWORD *)this + 9) + 8LL));
  std::_Deallocate<16>(*v1, 64LL);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)this + 6);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64 *)this + 3);
}
