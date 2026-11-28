/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@QEAAXXZ @ 0x180199BE8
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Loop_vals_t@std@@V?$allocator@U_Loop_vals_t@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18009ED88 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Loop_vals_t@std@@V-$allocator@U_Loop_val.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800A081C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$alloc.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@0@@Z @ 0x1801181D0 (--$_Uninitialized_value_construct_n@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@@std@@@std@@Y.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@@Z @ 0x18011D550 (--$_Uninitialized_value_construct_n@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@YAPEAU_Loop_vals.c)
 * Callees:
 *     ??$construct@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@$$V@?$_Default_allocator_traits@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@std@@@std@@SAXAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@1@QEAU_Grp_t@?$_Tgt_state_t@PEB_W@1@@Z @ 0x180199C08 (--$construct@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@$$V@-$_Default_allocator_traits@V-$allocator@U_Gr.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::_Loop_vals_t>>::_Emplace_back<>(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = std::_Default_allocator_traits<std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::construct<std::_Tgt_state_t<wchar_t const *>::_Grp_t,>(
             a1,
             *(_QWORD *)(a1 + 8));
  *(_QWORD *)(v2 + 8) += 16LL;
  return result;
}
