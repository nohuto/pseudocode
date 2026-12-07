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
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r10
  const __m128i *v5; // rax
  __int64 v6; // r10
  const __m128i *v7; // rdx
  unsigned __int64 v8; // r8

  v2 = std::_WChar_traits<wchar_t>::length(a2);
  v5 = (const __m128i *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4, v3, v2);
  return std::_Traits_find<std::char_traits<wchar_t>>(v5, *(_QWORD *)(v6 + 16), v8, v7, v8);
}
