/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180125BD4
 * Callers:
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst__________void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst__________void________std::piecewise_construct_t_const_&_std::tuple_unsigned___int64_&&__std::tuple_____::_1_::dtor$1 @ 0x180359989 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_unsigned___int64_const__std--vect.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x40);
}
