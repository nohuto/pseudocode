/*
 * XREFs of ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 * Callers:
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

bool __fastcall std::operator!=<unsigned short>(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  const wchar_t *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r10
  const wchar_t *v6; // r8

  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v3 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v2);
  return !std::_Traits_equal<std::char_traits<unsigned short>>(v3, *(_QWORD *)(v5 + 16), v6, *(_QWORD *)(v4 + 16));
}
