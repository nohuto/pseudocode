/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::AriaTenant::ReadFromRegistry_::_3_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802E6330
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18018E5C8 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tset_traits@V-$ba.c)
 */

char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::AriaTenant::ReadFromRegistry_::_3_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __int128 *a2)
{
  __int64 *v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF

  v2 = (__int64 *)(*(_QWORD *)(a1 + 8) + 512LL);
  v4 = *a2;
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::emplace<std::wstring_view &>(
    v2,
    (__int64)v5,
    (__int64)&v4);
  return 1;
}
