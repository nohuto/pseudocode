/*
 * XREFs of ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x180201DB0
 * Callers:
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1802053E4 (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x180206ED4 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180200CC0 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x180200ED0 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1802022F0 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     wcscmp_0 @ 0x1802C7D54 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::GetMicrophoneItemBackgroundColor(
        const wchar_t **this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        double a3)
{
  bool IsAppLightTheme; // di
  const wchar_t *v5; // rdx
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v6; // rdx
  unsigned int v7; // ebx
  void *v9[4]; // [rsp+20h] [rbp-38h] BYREF

  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme((SystemSettings::Personalization *)this);
  v5 = this[14];
  if ( *v5 )
    IsAppLightTheme = wcscmp_0(L"Light", v5) == 0;
  if ( !wcscmp_0(L"monochrome", this[6]) )
  {
    std::wstring::wstring(v9, this[3]);
    v7 = SystemSettings::Personalization::ConvertFromStringToCOLORREF(v9);
    std::wstring::_Tidy_deallocate(v9);
  }
  else
  {
    SystemSettings::Personalization::GenerateAccentColors(this, v6, a3);
    v7 = SystemSettings::Personalization::m_accentColorLight2;
    if ( IsAppLightTheme )
      return SystemSettings::Personalization::m_accentColorDark1;
  }
  return v7;
}
