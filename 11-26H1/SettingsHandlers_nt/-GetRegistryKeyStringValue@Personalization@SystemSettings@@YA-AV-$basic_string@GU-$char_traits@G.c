/*
 * XREFs of ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801A5A24
 * Callers:
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ @ 0x18017DC6C (-EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJ.c)
 *     ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017ED90 (-GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801803F0 (-GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJ.c)
 *     ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180181D20 (-GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180184CA0 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x1801A5DE4 (-ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x1801A86D4 (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x1801A8938 (-GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSetting.c)
 *     ?IsCHSIMEImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A9360 (-IsCHSIMEImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QE.c)
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A93BC (-IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x1801AA444 (-GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x1801AA624 (-GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@Sy.c)
 *     ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801AB140 (-IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSetting.c)
 *     ?IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801AB1B8 (-IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@System.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall SystemSettings::Personalization::GetRegistryKeyStringValue(
        _OWORD *a1,
        const WCHAR *a2,
        const WCHAR *a3)
{
  LSTATUS ValueW; // eax
  bool v7; // zf
  __int64 v8; // rax
  DWORD pcbData; // [rsp+44h] [rbp-264h] BYREF
  _OWORD *v11; // [rsp+48h] [rbp-260h]
  _BYTE v12[32]; // [rsp+50h] [rbp-258h] BYREF
  _WORD pvData[264]; // [rsp+70h] [rbp-238h] BYREF

  v11 = a1;
  std::wstring::wstring((__int64)a1, (__int64)&LocaleName);
  pcbData = 520;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, a2, a3, 2u, 0LL, pvData, &pcbData);
  v7 = ValueW == 0;
  if ( !ValueW )
    goto LABEL_5;
  pvData[0] = 0;
  if ( ValueW > 0 )
    v7 = 0;
  if ( v7 )
  {
LABEL_5:
    v8 = std::wstring::wstring((__int64)v12, (__int64)pvData);
    std::wstring::operator=(a1, v8);
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  return a1;
}
