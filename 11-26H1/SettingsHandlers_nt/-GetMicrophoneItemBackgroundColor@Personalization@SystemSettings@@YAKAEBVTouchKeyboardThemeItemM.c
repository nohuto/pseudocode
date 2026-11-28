/*
 * XREFs of ?GetMicrophoneItemBackgroundColor@Personalization@SystemSettings@@YAKAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A558C
 * Callers:
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1801A8D8C (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x1801AAAD0 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A4568 (-ConvertFromStringToCOLORREF@Personalization@SystemSettings@@YAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A4748 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801A5B14 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     wcscmp_0 @ 0x180276104 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::GetMicrophoneItemBackgroundColor(
        SystemSettings::Personalization *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        double a3)
{
  bool IsAppLightTheme; // di
  const wchar_t *v5; // rdx
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v6; // rdx
  unsigned int v7; // ebx
  _BYTE v9[32]; // [rsp+20h] [rbp-38h] BYREF

  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this);
  v5 = (const wchar_t *)*((_QWORD *)this + 14);
  if ( *v5 )
    IsAppLightTheme = wcscmp_0(L"Light", v5) == 0;
  if ( !wcscmp_0(L"monochrome", *((const wchar_t **)this + 6)) )
  {
    std::wstring::wstring((__int64)v9, *((_QWORD *)this + 3));
    v7 = SystemSettings::Personalization::ConvertFromStringToCOLORREF((__int64)v9);
    std::wstring::_Tidy_deallocate((__int64)v9);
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
