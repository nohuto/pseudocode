/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z @ 0x18019D044
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x18019BD4C (IsImageInDesktopSpotlightLocationCommonCheck.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

char __fastcall std::wstring::compare(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  const wchar_t *v3; // rax
  __int64 v4; // r10
  const wchar_t *v5; // rdx
  size_t v6; // r9

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  v3 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  return std::_Traits_compare<std::char_traits<unsigned short>>(v3, *(_QWORD *)(v4 + 16), v5, v6);
}
