/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@0@@Z @ 0x180116EC0
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x18009EA10 (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800A1C30 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U_Loop_vals_t@std@@@std@@@std@@QEAAXXZ @ 0x180199A88 (--$_Emplace_back@$$V@-$_Uninitialized_backout_al@V-$allocator@U_Loop_vals_t@std@@@std@@@std@@QEA.c)
 */

__int64 __fastcall std::_Uninitialized_value_construct_n<std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v4 = a1;
  v5 = a1;
  v6 = a3;
  if ( a2 )
  {
    while ( std::_Uninitialized_backout_al<std::allocator<std::_Loop_vals_t>>::_Emplace_back<>(&v4) != 1 )
      ;
    return v5;
  }
  return a1;
}
