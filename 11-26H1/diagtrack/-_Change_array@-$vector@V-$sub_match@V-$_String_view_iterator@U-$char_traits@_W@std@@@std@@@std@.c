/*
 * XREFs of ?_Change_array@?$vector@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@std@@AEAAXQEAV?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@2@_K1@Z @ 0x1801A4534
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18017DA6C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_view_iterator@U-$c.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::sub_match<std::_String_view_iterator<std::char_traits<wchar_t>>>>::_Change_array(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 result; // rax

  v6 = *a1;
  if ( v6 )
    std::_Deallocate<16>(v6, 8 * ((a1[2] - v6) >> 3));
  *a1 = a2;
  a1[1] = a2 + 24 * a3;
  result = 3 * a4;
  a1[2] = a2 + 24 * a4;
  return result;
}
