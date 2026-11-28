/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x18019D078
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x18019BD4C (IsImageInDesktopSpotlightLocationCommonCheck.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x180046064 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 */

char __fastcall std::wstring::compare(__int64 a1, __int64 a2, size_t a3, __int64 a4)
{
  const wchar_t *v7; // rax
  const wchar_t *v8; // r8

  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1, 0LL);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a4);
  if ( *(_QWORD *)(a1 + 16) < a3 )
    a3 = *(_QWORD *)(a1 + 16);
  v7 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  return std::_Traits_compare<std::char_traits<unsigned short>>(v7, a3, v8, *(_QWORD *)(a4 + 16));
}
