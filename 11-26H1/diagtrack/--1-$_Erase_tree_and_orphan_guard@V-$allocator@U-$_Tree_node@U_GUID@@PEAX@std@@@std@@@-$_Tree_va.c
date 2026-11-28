/*
 * XREFs of ??1?$_Erase_tree_and_orphan_guard@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180331420
 * Callers:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@PEAU21@0@Z @ 0x180111880 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@s.c)
 *     _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_nodes_0__::_1_::dtor$0 @ 0x18037097E (_std--_Tree_std--_Tset_traits__GUID_LessGuid_std--allocator__GUID__0___--_Copy_node_ea_18037097E.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800234C4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<_GUID,void *>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
    return std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8),
             *(__int64 **)(a1 + 16));
  return result;
}
