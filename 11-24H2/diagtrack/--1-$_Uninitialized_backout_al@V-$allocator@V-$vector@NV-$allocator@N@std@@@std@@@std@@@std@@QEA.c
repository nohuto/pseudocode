/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180237CD0
 * Callers:
 *     _std::_Uninitialized_copy_std::vector_double_std::allocator_double____const___std::vector_double_std::allocator_double____const___std::allocator_std::vector_double_std::allocator_double________::_1_::dtor$0 @ 0x18036D605 (_std--_Uninitialized_copy_std--vector_double_std--allocator_double____const___std--vector_double.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::vector<double>>>::~_Uninitialized_backout_al<std::allocator<std::vector<double>>>(
        __int64 **a1)
{
  return std::_Destroy_range<std::allocator<std::vector<double>>>(*a1, a1[1]);
}
