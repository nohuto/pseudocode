/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z
 * Callees:
 *     ??$construct@U_Loop_vals_t@std@@$$V@?$_Default_allocator_traits@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@SAXAEAV?$allocator@U_Loop_vals_t@std@@@1@QEAU_Loop_vals_t@1@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::_Loop_vals_t>>::_Emplace_back<>(__int64 a1)
{
  __int64 v1; // rcx

  std::_Default_allocator_traits<std::allocator<std::_Loop_vals_t>>::construct<std::_Loop_vals_t,>(
    a1,
    *(_OWORD **)(a1 + 8));
  *(_QWORD *)(v1 + 8) += 16LL;
}
