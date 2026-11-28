/*
 * XREFs of ??1?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA@XZ @ 0x18012A7F0
 * Callers:
 *     ??$_Regex_search2@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@_WV?$regex_traits@_W@2@V12@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0PEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18012977C (--$_Regex_search2@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$allocator@V-$sub_matc.c)
 *     ??$_Regex_search2@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18012AF5C (--$_Regex_search2@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ??$_Regex_search2@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@_WV?$regex_traits@_W@2@V12@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@0@0PEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18035C484 (--$_Regex_search2@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     _std::_Regex_match1_wchar_t_const___std::allocator_std::sub_match_wchar_t_const______wchar_t_std::regex_traits_wchar_t__wchar_t_const____::_1_::dtor$0 @ 0x18036BB02 (_std--_Regex_match1_wchar_t_const___std--allocator_std--sub_match_wchar_t_const______wchar_t_std.c)
 *     _Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType_::_1_::dtor$10 @ 0x18036BB89 (_Microsoft--Diagnostics--FieldComparator--CompareFieldsWithType_--_1_--dtor$10.c)
 *     _std::_Regex_search2_std::_String_view_iterator_std::char_traits_wchar_t____std::allocator_std::sub_match_std::_String_view_iterator_std::char_traits_wchar_t________wchar_t_std::regex_traits_wchar_t__std::_String_view_iterator_std::char_traits_wchar_t______::_1_::dtor$0 @ 0x1803724F2 (_std--_Regex_search2_std--_String_view_iterator_std--char_traits_wchar_t____std--allocator_std--.c)
 * Callees:
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800C0DDC (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
        _QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[16];
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (a1[18] - v2) & 0xFFFFFFFFFFFFFFF0uLL);
    a1[16] = 0LL;
    a1[17] = 0LL;
    a1[18] = 0LL;
  }
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(a1 + 8);
  return std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(a1);
}
