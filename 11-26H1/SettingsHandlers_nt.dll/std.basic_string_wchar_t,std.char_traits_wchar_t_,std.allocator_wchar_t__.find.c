/*
 * XREFs of ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

__int64 __fastcall std::wstring::find(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  const __m128i *v3; // rax
  __int64 v4; // r10
  const __m128i *v5; // rdx
  unsigned __int64 v6; // r8

  std::_WChar_traits<wchar_t>::length(a2);
  v3 = (const __m128i *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2);
  return std::_Traits_find<std::char_traits<wchar_t>>(v3, *(_QWORD *)(v4 + 16), v6, v5, v6);
}
