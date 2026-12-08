/*
 * XREFs of ??8winrt@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@0@@Z
 * Callers:
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

bool __fastcall winrt::operator==(__int64 a1)
{
  __int64 *v1; // r8
  const wchar_t **v2; // rax
  __int64 v3; // r11
  const wchar_t *v4; // r10
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v2 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(v1, v6);
  return std::_Traits_equal<std::char_traits<unsigned short>>(v4, *(_QWORD *)(v3 + 16), *v2, (__int64)v2[1]);
}
