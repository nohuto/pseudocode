/*
 * XREFs of ??$_Get_size_of_n@$0FI@@std@@YA_K_K@Z @ 0x180128AD0
 * Callers:
 *     std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void___::_Buyheadnode_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______ @ 0x18021634C (std--_Tree_node_std--pair_unsigned_long_const___Microsoft--Diagnostics--UtcWatchdog--CheckForDyn.c)
 *     std::_Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Allocate @ 0x18021CEA4 (std--_Alloc_construct_ptr_std--allocator_std--_Tree_node_std--pair_unsigned_long_co_ea_18021CEA4.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<88>(unsigned __int64 a1)
{
  if ( a1 > 0x2E8BA2E8BA2E8BALL )
    std::_Throw_bad_array_new_length();
  return 88 * a1;
}
