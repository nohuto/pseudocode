/*
 * XREFs of ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@PEAU21@0@Z @ 0x180111880
 * Callers:
 *     ??$?0V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1801117D8 (--$-0V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGu.c)
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@PEAU21@0@Z @ 0x180111880 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@s.c)
 * Callees:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@PEAU21@0@Z @ 0x180111880 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@s.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180167010 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180173EB0 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Erase_tree_and_orphan_guard@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180331420 (--1-$_Erase_tree_and_orphan_guard@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_va.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_nodes<0>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 size_of; // rax
  __int64 v8; // rbx
  __int64 *v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v6 = *a1;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v10 = a1;
    v11 = 0LL;
    size_of = std::_Get_size_of_n<48>(1LL);
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *(_OWORD *)(v8 + 28) = *(_OWORD *)(a2 + 28);
    *(_QWORD *)v8 = v6;
    *(_QWORD *)(v8 + 8) = v6;
    *(_QWORD *)(v8 + 16) = v6;
    *(_WORD *)(v8 + 24) = 0;
    v11 = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>(&v10);
    v6 = v8;
    *(_QWORD *)(v8 + 8) = a3;
    *(_BYTE *)(v8 + 24) = *(_BYTE *)(a2 + 24);
    v10 = a1;
    v11 = a1;
    v12 = v8;
    *(_QWORD *)v8 = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_nodes<0>(
                      a1,
                      *(_QWORD *)a2,
                      v8);
    *(_QWORD *)(v8 + 16) = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Copy_nodes<0>(
                             a1,
                             *(_QWORD *)(a2 + 16),
                             v8);
    v10 = 0LL;
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<_GUID,void *>>>(&v10);
  }
  return v6;
}
