/*
 * XREFs of ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z
 * Callers:
 *     ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int *a2,
        unsigned int *a3)
{
  int v3; // ebx
  int Color; // eax
  unsigned int v7; // edi
  int v9; // edi
  unsigned int *v10; // rcx
  int v11; // [rsp+20h] [rbp-99h] BYREF
  unsigned int v12[3]; // [rsp+24h] [rbp-95h] BYREF
  unsigned int v13[48]; // [rsp+30h] [rbp-89h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a2 = -1;
  v3 = 0;
  *a3 = 0;
  v11 = 0;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(
            (__int64)&SystemSettings::Personalization::g_ColorSingleton,
            3LL,
            (__int64)&v11);
  v7 = Color;
  if ( Color >= 0 )
  {
    v12[0] = 48;
    v9 = BYTE1(v11) | ((BYTE2(v11) | ((HIBYTE(v11) | ((unsigned __int8)v11 << 8)) << 8)) << 8);
    *a3 = v9;
    if ( (int)AccentColors::GetColorChoicesSortedForUI(v12, v13) >= 0 )
    {
      v10 = v13;
      while ( v3 < (int)v12[0] )
      {
        if ( ((*v10 ^ v9) & 0xFFFFFF) == 0 )
        {
          goto LABEL_9;
        }
        ++v3;
        ++v10;
      }
    }
    v3 = -1;
LABEL_9:
    *a2 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1380LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)Color);
    return v7;
  }
}
