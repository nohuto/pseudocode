/*
 * XREFs of ??1?$_Erase_tree_and_orphan_guard@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1802F23C8
 * Callers:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@PEAU21@0@Z @ 0x18015CE48 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_std::vector_unsigned___int64_std::allocator_unsigned___int64____std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_unsigned___int64_std::allocator_unsigned___int64________0___::_Copy_nodes_0__::_1_::dtor$0 @ 0x180374605 (_std--_Tree_std--_Tmap_traits_unsigned___int64_std--vector_unsigned___int64_std--al_ea_180374605.c)
 * Callees:
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@1@@Z @ 0x1800AA438 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@s.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>::~_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
    return std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8),
             *(__int64 **)(a1 + 16));
  return result;
}
