/*
 * XREFs of ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18012F010
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007F528 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ??$_Try_emplace@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@_N@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x180189A80 (--$_Try_emplace@AEBU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@-$map@U-$pair@VData.c)
 *     ??$_Emplace@PEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1802203E8 (--$_Emplace@PEAXAEAV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEBQEAX@Z @ 0x180220770 (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 *     ??$_Emplace@AEA_KAEAVJsonIterator@@@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@_N@1@AEA_KAEAVJsonIterator@@@Z @ 0x1802B9F44 (--$_Emplace@AEA_KAEAVJsonIterator@@@-$_Tree@V-$_Tmap_traits@_KVJsonConstIterator@@U-$less@_K@std.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,JsonConstIterator,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,JsonConstIterator>>,0>>::_Check_grow_by_1(
        __int64 a1)
{
  __int64 result; // rax

  result = 0x492492492492492LL;
  if ( *(_QWORD *)(a1 + 8) == 0x492492492492492LL )
    std::_Throw_tree_length_error();
  return result;
}
