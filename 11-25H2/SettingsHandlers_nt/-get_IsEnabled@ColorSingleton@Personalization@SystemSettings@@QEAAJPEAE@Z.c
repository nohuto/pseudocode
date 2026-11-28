/*
 * XREFs of ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801FBC8C
 * Callers:
 *     ?get_IsApplicable@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018BFE0 (-get_IsApplicable@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018C020 (-get_IsApplicable@ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAAJP.c)
 *     ?get_IsEnabled@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018C060 (-get_IsEnabled@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018C070 (-get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018C130 (-get_IsEnabled@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018CEA0 (-get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180192530 (-get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180197330 (-get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801973E0 (-get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180198BB0 (-get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18022DF00 (-get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801FBC5C (-get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsEnabled(
        SystemSettings::Personalization::ColorSingleton *this,
        unsigned __int8 *a2)
{
  char v3; // bl
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  unsigned __int8 v5; // di
  __int64 result; // rax
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h]
  __int64 v9; // [rsp+28h] [rbp-10h]
  SystemSettings::Personalization::ColorSingleton *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  v8 = 0;
  LOBYTE(v10) = 0;
  pvParam = 16;
  v3 = 0;
  v9 = 0LL;
  v5 = 1;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    v3 = v8 & 1;
  SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(v4, (bool *)&v10);
  if ( v3 || (_BYTE)v10 )
    v5 = 0;
  result = 0LL;
  *a2 = v5;
  return result;
}
