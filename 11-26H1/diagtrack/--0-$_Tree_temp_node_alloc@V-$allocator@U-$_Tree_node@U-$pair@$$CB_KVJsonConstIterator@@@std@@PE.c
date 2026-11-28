/*
 * XREFs of ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@@Z @ 0x180170928
 * Callers:
 *     ??$?0AEA_KAEAVJsonIterator@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@1@AEA_KAEAVJsonIterator@@@Z @ 0x1800AAC88 (--$-0AEA_KAEAVJsonIterator@@@-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KVJsonCon.c)
 *     ??$_Emplace@PEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180269718 (--$_Emplace@PEAXAEAV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEBQEAX@Z @ 0x180269AEC (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = std::_Allocate<16,std::_Default_allocate_traits>(56LL);
  return a1;
}
