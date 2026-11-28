/*
 * XREFs of ??1?$list@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18015D9E4
 * Callers:
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioStateMapEntry_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioStateMapEntry____0___::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ScenarioStateMapEntry_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioStateMapEntry____0____std::allocator_std::_List_node_std::pair__GUID_const__Microsoft::Diagnostics::ScenarioStateMapEntry__void________::_1_::dtor$0 @ 0x18036E493 (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ScenarioStateMapEntry_s_ea_18036E493.c)
 *     _std::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0___::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0____::_1_::dtor$0 @ 0x18037AE71 (_std--_Hash_std--_Umap_traits__GUID_unsigned___int64_std--_Uhash_compare__GUID_std--hash__GUID__.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18015DA10 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@std@@@-$_Lis.c)
 */

__int64 __fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>::~list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>(
        _QWORD *a1)
{
  std::_List_node<std::pair<_GUID const,unsigned __int64>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<_GUID const,unsigned __int64>,void *>>>(
    a1,
    *a1);
  return std::_Deallocate<16>(*a1, 40LL);
}
