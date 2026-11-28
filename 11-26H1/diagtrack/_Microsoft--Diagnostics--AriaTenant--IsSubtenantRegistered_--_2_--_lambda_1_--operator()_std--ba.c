/*
 * XREFs of _Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x18011B074
 * Callers:
 *     std::find_if_std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___________Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1___ @ 0x18011B00C (std--find_if_std--_Tree_const_iterator_std--_Tree_val_std--_Tree_simple_types_std--basic_string_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
        __int64 ***a1,
        _QWORD *a2)
{
  __int64 **v3; // rdx
  unsigned __int64 v4; // r8
  __int128 *v5; // rdx
  _QWORD *v6; // rcx
  bool v7; // bl
  __int128 v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h]

  v3 = *a1;
  v9 = 0LL;
  v10 = 0LL;
  v4 = (unsigned __int64)v3[2];
  if ( (unsigned __int64)v3[3] > 7 )
    v3 = (__int64 **)*v3;
  std::wstring::_Construct<2,wchar_t const *>(&v9, v3, v4);
  v5 = &v9;
  v6 = a2;
  if ( *((_QWORD *)&v10 + 1) > 7uLL )
    v5 = (__int128 *)v9;
  if ( a2[3] > 7uLL )
    v6 = (_QWORD *)*a2;
  v7 = a2[2] >= (unsigned __int64)v10 && (unsigned int)_o__wcsnicmp(v6, v5, v10) == 0;
  std::wstring::_Tidy_deallocate((__int64)&v9);
  return v7;
}
