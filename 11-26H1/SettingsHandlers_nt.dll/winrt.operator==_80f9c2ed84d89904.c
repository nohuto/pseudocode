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

bool __fastcall winrt::operator==(__int64 a1, __int64 a2)
{
  __int64 *v2; // r8
  const wchar_t **v3; // rax
  __int64 v4; // r11
  const wchar_t *v5; // r10
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, a2, a2);
  v3 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(v2, v7);
  return std::_Traits_equal<std::char_traits<unsigned short>>(v5, *(_QWORD *)(v4 + 16), *v3, (__int64)v3[1]);
}
