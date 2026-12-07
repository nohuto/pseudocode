/*
 * XREFs of ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ
 *     __security_check_cookie
 *     wcscmp_0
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
