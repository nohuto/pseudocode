/*
 * XREFs of ??1?$list@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180106598
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioStateMapEntry_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioStateMapEntry____0___::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioStateMapEntry_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioStateMapEntry____0____std::allocator_std::_List_node_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioStateMapEntry__void________::_1_::dtor$0 @ 0x1803588F0 (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ScenarioStateMapEntry_s_ea_1803588F0.c)
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioStateMapEntry_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioStateMapEntry____0___::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioStateMapEntry_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioStateMapEntry____0____::_1_::dtor$0 @ 0x180361F93 (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ScenarioStateMapEntry_s_ea_180361F93.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801065C4 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics.c)
 */

void __fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>::~list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>(
        char **a1)
{
  std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>,void *>>>(
    a1,
    *a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x28);
}
