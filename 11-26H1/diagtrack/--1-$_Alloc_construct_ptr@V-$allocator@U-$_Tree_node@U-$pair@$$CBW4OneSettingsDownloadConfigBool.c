/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18017C854
 * Callers:
 *     _std::_List_node_emplace_op2_std::allocator_std::_List_node_Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry_void_______::_List_node_emplace_op2_std::allocator_std::_List_node_Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry_void________Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry__::_1_::dtor$0 @ 0x18036B724 (_std--_List_node_emplace_op2_std--allocator_std--_List_node_Microsoft--Diagnostics--ScenarioCach.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 40LL);
  return result;
}
