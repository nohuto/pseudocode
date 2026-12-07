/*
 * XREFs of ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(
        SystemSettings::Personalization::ColorSetting_CustomColors *this)
{
  int Color; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(
            (__int64)&SystemSettings::Personalization::g_ColorSingleton,
            3LL,
            (__int64)&v6);
  v3 = Color;
  if ( Color >= 0 )
  {
    *((_DWORD *)this + 63) = BYTE1(v6) | (HIBYTE(v6) << 16) | (BYTE2(v6) << 8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1153LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)Color);
    return v3;
  }
}
