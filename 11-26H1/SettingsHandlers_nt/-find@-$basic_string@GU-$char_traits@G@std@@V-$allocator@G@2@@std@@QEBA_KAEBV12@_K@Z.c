/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180048600
 * Callers:
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText @ 0x180034304 (_anonymous_namespace_--FormatBrailleDownloadProgressText.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18003FF58 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x18002A19C (--$_Traits_find@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 */

__int64 __fastcall std::wstring::find(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r10
  unsigned __int64 v6; // r8
  const __m128i *v7; // r9

  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2);
  return std::_Traits_find<std::char_traits<unsigned short>>(v3, *(_QWORD *)(v5 + 16), v6, v7, *(_QWORD *)(v4 + 16));
}
