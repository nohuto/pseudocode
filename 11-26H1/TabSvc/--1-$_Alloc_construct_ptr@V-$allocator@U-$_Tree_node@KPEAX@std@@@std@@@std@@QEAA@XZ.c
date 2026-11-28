/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@KPEAX@std@@@std@@@std@@QEAA@XZ @ 0x18001B1A0
 * Callers:
 *     ??$_Emplace@AEBK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@KPEAX@std@@_N@1@AEBK@Z @ 0x180018D80 (--$_Emplace@AEBK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@IEAA-A.c)
 *     _std::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_unsigned_long_void_______::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_unsigned_long_void________::_1_::dtor$0 @ 0x180036DF3 (_std--_Tree_temp_node_alloc_std--allocator_std--_Tree_node_unsigned_long_void_______--_Tree_temp.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180018D40 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<unsigned long,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<unsigned long,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16>(v1, 0x20uLL);
}
