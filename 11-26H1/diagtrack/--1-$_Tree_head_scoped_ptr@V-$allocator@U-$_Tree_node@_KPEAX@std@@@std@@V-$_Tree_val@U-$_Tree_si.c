/*
 * XREFs of ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@2@@std@@QEAA@XZ @ 0x1802E1CF8
 * Callers:
 *     ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1802E189C (--$-0V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$.c)
 *     _std::_Tree_std::_Tset_traits_unsigned___int64_std::less_unsigned___int64__std::allocator_unsigned___int64__0___::_Tree_std::_Tset_traits_unsigned___int64_std::less_unsigned___int64__std::allocator_unsigned___int64__0____std::allocator_std::_Tree_node_unsigned___int64_void________::_1_::dtor$0 @ 0x18038685B (_std--_Tree_std--_Tset_traits_unsigned___int64_std--less_unsigned___int64__std--all_ea_18038685B.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1801FAFD0 (--$_Erase_head@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@_.c)
 */

void __fastcall std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<unsigned __int64,void *>>,std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<unsigned __int64,void *>>,std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
      *(void ***)(a1 + 8),
      *(_QWORD *)a1);
}
