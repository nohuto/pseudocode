/*
 * XREFs of std::_Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Allocate @ 0x1802674B0
 * Callers:
 *     std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void________unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x18025F02C (std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_unsigned_long_const___Microsoft--D.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FI@@std@@YA_K_K@Z @ 0x180173ED4 (--$_Get_size_of_n@$0FI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

void *__fastcall std::_Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Allocate(
        __int64 a1)
{
  unsigned __int64 size_of; // rax
  void *result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  size_of = std::_Get_size_of_n<88>(1uLL);
  result = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
