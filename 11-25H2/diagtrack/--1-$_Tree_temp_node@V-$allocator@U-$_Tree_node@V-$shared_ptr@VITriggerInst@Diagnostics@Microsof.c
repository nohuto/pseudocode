/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180278D80
 * Callers:
 *     ??$_Emplace@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tset_traits@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x1802786E0 (--$_Emplace@AEBV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tset_traits.c)
 * Callees:
 *     ??_G?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x1801182FC (--_G-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::`scalar deleting destructor'(v2 + 32);
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>(a1);
}
