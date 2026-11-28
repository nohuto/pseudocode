/*
 * XREFs of ??1?$_Bt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800F6498
 * Callers:
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$2 @ 0x18035AF30 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_18035AF30.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Do_rep0_::_1_::dtor$9 @ 0x18035AF50 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_18035AF50.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Match_pat_::_1_::dtor$0 @ 0x18035AF70 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___--_Match_pat_-.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Match_pat_::_1_::dtor$11 @ 0x18035AFD0 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_18035AFD0.c)
 *     _std::_Matcher_wchar_t_const___wchar_t_std::regex_traits_wchar_t__wchar_t_const___::_Match_pat_::_1_::dtor$22 @ 0x18035AFF0 (_std--_Matcher_wchar_t_const___wchar_t_std--regex_traits_wchar_t__wchar_t_const___-_ea_18035AFF0.c)
 *     _std::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t_______::_Tgt_state_t_std::_String_const_iterator_std::_String_val_std::_Simple_types_wchar_t________::_1_::dtor$0 @ 0x18035B002 (_std--_Tgt_state_t_std--_String_const_iterator_std--_String_val_std--_Simple_types_wchar_t______.c)
 *     _std::_Tgt_state_t_std::_String_view_iterator_std::char_traits_wchar_t_____::_Tgt_state_t_std::_String_view_iterator_std::char_traits_wchar_t______::_1_::dtor$0 @ 0x18037E6DC (_std--_Tgt_state_t_std--_String_view_iterator_std--char_traits_wchar_t_____--_Tgt_state_t_std--_.c)
 *     _std::_Matcher_std::_String_view_iterator_std::char_traits_wchar_t____wchar_t_std::regex_traits_wchar_t__std::_String_view_iterator_std::char_traits_wchar_t_____::_Match_pat_::_1_::dtor$0 @ 0x18037E9A9 (_std--_Matcher_std--_String_view_iterator_std--char_traits_wchar_t____wchar_t_std--_ea_18037E9A9.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Bt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Bt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
        _QWORD *a1)
{
  char *v2; // rcx
  const struct std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = (char *)a1[1];
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)((a1[3] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        __debugbreak();
        JUMPOUT(0x1800F6500LL);
      }
      v2 = v4;
    }
    operator delete(v2, v3);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
