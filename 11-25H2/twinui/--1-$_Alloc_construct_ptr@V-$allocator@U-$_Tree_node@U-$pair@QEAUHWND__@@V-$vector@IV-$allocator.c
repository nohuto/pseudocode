/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18023F7D0
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18023F9B8 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@QEAUHWND__@@V-$vector@IV-$allocator@I@st.c)
 *     _std::map_HWND_____std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND______std::allocator_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int_________::_Try_emplace_HWND_____const_&__::_1_::dtor$2 @ 0x1803BD8AB (_std--map_HWND_____std--vector_unsigned_int_std--allocator_unsigned_int____std--less_HWND______s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int>>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (struct std::nothrow_t *)0x40);
}
