/*
 * XREFs of _Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____ @ 0x1800FD8E8
 * Callers:
 *     std::find_if_std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___________Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1___ @ 0x1800FD880 (std--find_if_std--_Tree_const_iterator_std--_Tree_val_std--_Tree_simple_types_std--basic_string_.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1_::operator()_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  _OWORD *v4; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edi
  bool v11; // bl
  __int64 v12; // rcx
  __int128 v14; // [rsp+38h] [rbp-30h] BYREF
  __int128 v15; // [rsp+48h] [rbp-20h]

  v2 = *a1;
  v14 = 0LL;
  v15 = 0LL;
  v4 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2);
  std::wstring::_Construct<2,wchar_t const *>(&v14, v4, *(_QWORD *)(v5 + 16));
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v14);
  v6 = v15;
  v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  if ( *(_QWORD *)(a2 + 16) < v6 )
  {
    v11 = 0;
  }
  else
  {
    v9 = _o__wcsnicmp(v7, v8, v6);
    if ( v9 )
      v10 = v9;
    else
      v10 = 0;
    v11 = v10 == 0;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v14) )
    std::wstring::_Deallocate_for_capacity(v12, v14, *((_QWORD *)&v15 + 1));
  return v11;
}
