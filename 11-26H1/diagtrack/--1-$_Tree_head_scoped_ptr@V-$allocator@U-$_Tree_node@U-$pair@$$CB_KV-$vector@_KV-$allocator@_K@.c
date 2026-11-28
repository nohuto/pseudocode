/*
 * XREFs of ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801FB040
 * Callers:
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_std::vector_unsigned___int64_std::allocator_unsigned___int64____std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_unsigned___int64_std::allocator_unsigned___int64________0___::_Tree_std::_Tmap_traits_unsigned___int64_std::vector_unsigned___int64_std::allocator_unsigned___int64____std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_unsigned___int64_std::allocator_unsigned___int64________0____std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_unsigned___int64_std::allocator_unsigned___int64______void________::_1_::dtor$0 @ 0x1803745F3 (_std--_Tree_std--_Tmap_traits_unsigned___int64_std--vector_unsigned___int64_std--allocator_unsig.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x1800AA584 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@std@@@.c)
 */

__int64 __fastcall std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
    return std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>,void *>>>(
             *(_QWORD **)(a1 + 8),
             *(_QWORD *)a1);
  return result;
}
