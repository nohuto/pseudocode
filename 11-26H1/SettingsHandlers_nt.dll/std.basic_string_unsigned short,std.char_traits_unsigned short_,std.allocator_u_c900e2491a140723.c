/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z
 * Callers:
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText
 *     _anonymous_namespace_::ListCompatibleDrivers
 * Callees:
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

__int64 __fastcall std::wstring::find(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r10
  unsigned __int64 v9; // r8
  const __m128i *v10; // r9

  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5, v3, v4, v2);
  return std::_Traits_find<std::char_traits<unsigned short>>(v6, *(_QWORD *)(v8 + 16), v9, v10, *(_QWORD *)(v7 + 16));
}
