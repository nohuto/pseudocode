/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18016BBB4
 * Callers:
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18016BBA8 (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUAggregateField@Diagnostics@.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_Microsoft::Diagnostics::AggregateField_std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AggregateField____0___::_Emplace_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AggregateField____::_1_::dtor$2 @ 0x1803686AB (_std--_Tree_std--_Tmap_traits_unsigned___int64_Microsoft--Diagnostics--AggregateFie_ea_1803686AB.c)
 *     _std::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AggregateField__void_______::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__Microsoft::Diagnostics::AggregateField__void________::_1_::dtor$0 @ 0x18036B443 (_std--_Tree_temp_node_alloc_std--allocator_std--_Tree_node_std--pair_unsigned___int64_const__Mic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 192LL);
  return result;
}
