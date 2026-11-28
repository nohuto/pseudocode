/*
 * XREFs of ??$construct@V?$sub_match@PEB_W@std@@$$V@?$_Default_allocator_traits@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@std@@SAXAEAV?$allocator@V?$sub_match@PEB_W@std@@@1@QEAV?$sub_match@PEB_W@1@@Z @ 0x180221028
 * Callers:
 *     ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@std@@QEAAXXZ @ 0x180220CC4 (--$_Emplace_back@$$V@-$_Uninitialized_backout_al@V-$allocator@V-$sub_match@V-$_String_const_iter.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@std@@YAPEAV?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@0@PEAV10@_KAEAV?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@0@@Z @ 0x180347664 (--$_Uninitialized_value_construct_n@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::sub_match<wchar_t const *>>>::construct<std::sub_match<wchar_t const *>,>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a2 + 16) = 0;
  return result;
}
