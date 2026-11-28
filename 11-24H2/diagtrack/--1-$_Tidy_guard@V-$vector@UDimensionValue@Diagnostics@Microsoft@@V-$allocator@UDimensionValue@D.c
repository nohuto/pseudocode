/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18014A474
 * Callers:
 *     _std::_Default_allocator_traits_std::allocator_std::_Tree_node_std::pair_unsigned___int64_const__std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue______void_______::construct_std::pair_unsigned___int64_const__std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue______std::pair_unsigned___int64_const__std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue______&__::_1_::dtor$1 @ 0x18037624B (_std--_Default_allocator_traits_std--allocator_std--_Tree_node_std--pair_unsigned___int64_const_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(v1);
}
