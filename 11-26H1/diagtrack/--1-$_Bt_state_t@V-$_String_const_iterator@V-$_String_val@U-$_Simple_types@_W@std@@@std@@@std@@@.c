/*
 * XREFs of ??1?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180153984
 * Callers:
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t______wchar_t_std::regex_traits_wchar_t__std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t_______::_Do_rep0_::_1_::dtor$5 @ 0x18036BC20 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_wchar_t______wcha.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t______wchar_t_std::regex_traits_wchar_t__std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t_______::_Do_rep0_::_1_::dtor$2 @ 0x18036BC60 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_wcha_ea_18036BC60.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Match_pat_::_1_::dtor$0 @ 0x18036BC80 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Match_pat_-.c)
 *     _std::_Tgt_state_t_wchar_t_const___::_Tgt_state_t_wchar_t_const____::_1_::dtor$0 @ 0x18036BC92 (_std--_Tgt_state_t_wchar_t_const___--_Tgt_state_t_wchar_t_const____--_1_--dtor$0.c)
 *     _std::_Matcher_std::_String_view_iterator_std::char_traits_wchar_t____wchar_t_std::regex_traits_wchar_t__std::_String_view_iterator_std::char_traits_wchar_t_____::_Match_pat_::_1_::dtor$0 @ 0x18037253E (_std--_Matcher_std--_String_view_iterator_std--char_traits_wchar_t____wchar_t_std--_ea_18037253E.c)
 *     _std::_Tgt_state_t_std::_String_view_iterator_std::char_traits_wchar_t_____::_Tgt_state_t_std::_String_view_iterator_std::char_traits_wchar_t______::_1_::dtor$0 @ 0x180372550 (_std--_Tgt_state_t_std--_String_view_iterator_std--char_traits_wchar_t_____--_Tgt_state_t_std--_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Bt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Bt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
        _QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = a1[1];
  if ( v2 )
  {
    result = std::_Deallocate<16>(v2, (a1[3] - v2) & 0xFFFFFFFFFFFFFFFCuLL);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
  return result;
}
