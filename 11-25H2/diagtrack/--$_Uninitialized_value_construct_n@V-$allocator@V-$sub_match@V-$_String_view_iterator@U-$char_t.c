/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@std@@YAPEAV?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@0@PEAV10@_KAEAV?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@0@@Z @ 0x180347664
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x180346C98 (--$_Match@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1803474C0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_view_iterator@U-$c.c)
 * Callees:
 *     ??$construct@V?$sub_match@PEB_W@std@@$$V@?$_Default_allocator_traits@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@std@@SAXAEAV?$allocator@V?$sub_match@PEB_W@std@@@1@QEAV?$sub_match@PEB_W@1@@Z @ 0x180221028 (--$construct@V-$sub_match@PEB_W@std@@$$V@-$_Default_allocator_traits@V-$allocator@V-$sub_match@P.c)
 */

__int64 __fastcall std::_Uninitialized_value_construct_n<std::allocator<std::sub_match<std::_String_view_iterator<std::char_traits<wchar_t>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // r8

  v3 = a1;
  if ( a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<std::sub_match<wchar_t const *>>>::construct<std::sub_match<wchar_t const *>,>(
        a1,
        v3);
      v3 = v4 + 24;
    }
    while ( v5 != 1 );
  }
  return v3;
}
