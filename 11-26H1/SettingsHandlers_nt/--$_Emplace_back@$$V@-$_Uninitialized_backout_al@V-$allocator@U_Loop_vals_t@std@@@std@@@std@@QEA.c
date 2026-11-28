/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@QEAAXXZ @ 0x1800D7E7C
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z @ 0x1800DA8C8 (--$_Uninitialized_value_construct_n@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals.c)
 * Callees:
 *     ??$construct@U_Loop_vals_t@std@@$$V@?$_Default_allocator_traits@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@SAXAEAV?$allocator@U_Loop_vals_t@std@@@1@QEAU_Loop_vals_t@1@@Z @ 0x1800DA99C (--$construct@U_Loop_vals_t@std@@$$V@-$_Default_allocator_traits@V-$allocator@U_Loop_vals_t@std@@.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::_Loop_vals_t>>::_Emplace_back<>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = std::_Default_allocator_traits<std::allocator<std::_Loop_vals_t>>::construct<std::_Loop_vals_t,>(
             a1,
             *(_QWORD *)(a1 + 8));
  *(_QWORD *)(v2 + 8) += 16LL;
  return result;
}
