/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

char __fastcall std::wstring::compare(__int64 a1, __int64 a2, size_t a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rdx
  const wchar_t *v9; // rax
  const wchar_t *v10; // r8

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, 0LL);
  v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a4);
  if ( *(_QWORD *)(a1 + 16) < a3 )
  {
    a3 = *(_QWORD *)(a1 + 16);
  }
  v9 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, v8, v7);
  return std::_Traits_compare<std::char_traits<unsigned short>>(v9, a3, v10, *(_QWORD *)(a4 + 16));
}
