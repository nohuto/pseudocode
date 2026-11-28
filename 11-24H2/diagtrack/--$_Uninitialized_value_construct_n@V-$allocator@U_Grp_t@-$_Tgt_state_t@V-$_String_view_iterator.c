/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@0@PEAU120@_KAEAV?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@0@@Z @ 0x180348D04
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x180348180 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W.c)
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x180348378 (--$_Match@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180348984 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_it.c)
 * Callees:
 *     ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@std@@QEAAXXZ @ 0x180347BE4 (--$_Emplace_back@$$V@-$_Uninitialized_backout_al@V-$allocator@U_Grp_t@-$_Tgt_state_t@V-$_String_.c)
 */

__int64 __fastcall std::_Uninitialized_value_construct_n<std::allocator<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t>>(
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
    while ( std::_Uninitialized_backout_al<std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Emplace_back<>((__int64)&v4) != 1 )
      ;
    return v5;
  }
  return a1;
}
