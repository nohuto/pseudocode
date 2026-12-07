/*
 * XREFs of ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z
 * Callers:
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ
 *     ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

__int64 __fastcall std::wstring::find_first_of(__int64 a1)
{
  const __m128i *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // r8

  v1 = (const __m128i *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, *(_QWORD *)(a1 + 16));
  return std::_Traits_find_ch<std::char_traits<unsigned short>>(v1, v2, v3, 59);
}
