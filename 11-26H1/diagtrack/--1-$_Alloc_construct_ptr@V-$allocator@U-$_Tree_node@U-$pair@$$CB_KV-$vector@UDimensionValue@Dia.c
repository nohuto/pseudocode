/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18016A6BC
 * Callers:
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801715DC (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@UDimensionValue@Di.c)
 *     _std::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue______void_______::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue______void________::_1_::dtor$0 @ 0x18036B317 (_std--_Tree_temp_node_alloc_std--allocator_std--_Tree_node_std--pair_unsigned___int64_const__std.c)
 *     _std::map_unsigned___int64_std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst________std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst_____________::_Try_emplace_unsigned___int64__::_1_::dtor$2 @ 0x180372B7E (_std--map_unsigned___int64_std--vector_std--pair_bool_Microsoft--Diagnostics--TriggerFilterInst_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 64LL);
  return result;
}
