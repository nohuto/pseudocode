/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801404D0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_1_::dtor$11 @ 0x1803594D6 (_Microsoft--Diagnostics--ScenarioDef--GetAllScenarioDbKeys_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor$3 @ 0x180359ADF (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllStateModelDbKeys_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor$6 @ 0x180359B1E (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllStateModelDbKeys_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor$8 @ 0x180359B30 (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllStateModelDbKeys_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor$10 @ 0x180359B42 (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllStateModelDbKeys_--_1_--dtor$10.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ScenarioDbLookupPair_std::_Uhash_compare_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred__std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair__0___::emplace_Microsoft::Diagnostics::ScenarioDbLookupPair_&__::_1_::dtor$0 @ 0x18035B574 (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ScenarioDbLookupPair_std--_Uhash_compare_M.c)
 *     _std::_Copy_unchecked_Microsoft::Diagnostics::ScenarioDbLookupPair_const___Microsoft::Diagnostics::ScenarioDbLookupPair_const___std::insert_iterator_std::unordered_set_Microsoft::Diagnostics::ScenarioDbLookupPair_std::hash_Microsoft::Diagnostics::ScenarioDbLookupPair__Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred_std::allocator_Microsoft::Diagnostics::ScenarioDbLookupPair________::_1_::dtor$0 @ 0x18035EFA5 (_std--_Copy_unchecked_Microsoft--Diagnostics--ScenarioDbLookupPair_const___Microsoft--Diagnostic.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<_GUID,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<_GUID,void *>>>(
        __int64 a1)
{
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<ProcessKey,void *>>>(a1);
}
