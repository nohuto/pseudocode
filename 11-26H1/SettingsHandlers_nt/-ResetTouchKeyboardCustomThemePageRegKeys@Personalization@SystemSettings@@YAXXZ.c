/*
 * XREFs of ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x1801A5DE4
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018EEA0 (-Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801A5A24 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x1801A5EB4 (-ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     wcscmp_0 @ 0x180276104 (wcscmp_0.c)
 */

void __fastcall SystemSettings::Personalization::ResetTouchKeyboardCustomThemePageRegKeys(
        SystemSettings::Personalization *this)
{
  const wchar_t *v1; // rax
  SystemSettings::Personalization *v2; // rcx
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme", 0, 0);
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"ChineseSimplifiedImeHeightType");
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v3,
    L"Software\\Microsoft\\TabletTip\\1.7",
    L"SelectedThemeName");
  v1 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v3);
  if ( !wcscmp_0(v1, L"CustomTheme") )
  {
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeName");
    SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(v2);
  }
  std::wstring::_Tidy_deallocate((__int64)v3);
}
