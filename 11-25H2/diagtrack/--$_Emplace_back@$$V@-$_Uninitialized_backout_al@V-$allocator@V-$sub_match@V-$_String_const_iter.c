/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@std@@QEAAXXZ @ 0x180220CC4
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@std@@@std@@YAPEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@0@PEAV10@_KAEAV?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@0@@Z @ 0x180220FD0 (--$_Uninitialized_value_construct_n@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_Stri.c)
 * Callees:
 *     ??$construct@V?$sub_match@PEB_W@std@@$$V@?$_Default_allocator_traits@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@std@@SAXAEAV?$allocator@V?$sub_match@PEB_W@std@@@1@QEAV?$sub_match@PEB_W@1@@Z @ 0x180221028 (--$construct@V-$sub_match@PEB_W@std@@$$V@-$_Default_allocator_traits@V-$allocator@V-$sub_match@P.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>>::_Emplace_back<>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = std::_Default_allocator_traits<std::allocator<std::sub_match<wchar_t const *>>>::construct<std::sub_match<wchar_t const *>,>(
             a1,
             *(_QWORD *)(a1 + 8));
  *(_QWORD *)(v2 + 8) += 24LL;
  return result;
}
