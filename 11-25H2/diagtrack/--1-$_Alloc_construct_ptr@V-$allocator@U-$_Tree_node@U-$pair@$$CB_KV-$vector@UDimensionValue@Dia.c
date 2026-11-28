/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180131A28
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18012F960 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnost.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180134C48 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@.c)
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18014D4F4 (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@UDimensionValue@Di.c)
 *     _std::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_unsigned___int64_std::allocator_unsigned___int64______void_______::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_unsigned___int64_std::allocator_unsigned___int64______void________::_1_::dtor$0 @ 0x18035F189 (_std--_Tree_temp_node_alloc_std--allocator_std--_Tree_node_std--pair_unsigned___int64_const__std.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_std::vector_unsigned___int64_std::allocator_unsigned___int64____std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_unsigned___int64_std::allocator_unsigned___int64________0___::_Buynode_std::pair_unsigned___int64_const__std::vector_unsigned___int64_std::allocator_unsigned___int64______&__::_1_::dtor$0 @ 0x180361609 (_std--_Tree_std--_Tmap_traits_unsigned___int64_std--vector_unsigned___int64_std--al_ea_180361609.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x40);
}
