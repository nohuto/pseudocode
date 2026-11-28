/*
 * XREFs of ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x1802025C8
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E9D90 (-Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x180202200 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x18020269C (-ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     wcscmp_0 @ 0x1802C7D54 (wcscmp_0.c)
 */

void __fastcall SystemSettings::Personalization::ResetTouchKeyboardCustomThemePageRegKeys(
        SystemSettings::Personalization *this)
{
  const wchar_t *v1; // rcx
  SystemSettings::Personalization *v2; // rcx
  wchar_t *String1[4]; // [rsp+20h] [rbp-38h] BYREF

  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme", 0, 0);
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"ChineseSimplifiedImeHeightType");
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    String1,
    L"Software\\Microsoft\\TabletTip\\1.7",
    L"SelectedThemeName");
  v1 = (const wchar_t *)String1;
  if ( String1[3] > (wchar_t *)7 )
    v1 = String1[0];
  if ( !wcscmp_0(v1, L"CustomTheme") )
  {
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeName");
    SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(v2);
  }
  std::wstring::_Tidy_deallocate((void **)String1);
}
