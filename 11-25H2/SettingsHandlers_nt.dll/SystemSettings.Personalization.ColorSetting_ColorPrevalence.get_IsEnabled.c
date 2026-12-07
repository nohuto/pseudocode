/*
 * XREFs of ?get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        bool *a2)
{
  int IsEnabled; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2);
  if ( IsEnabled < 0 )
  {
    v4 = 940LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)IsEnabled);
    return (unsigned int)IsEnabled;
  }
  if ( *a2 )
  {
    v7 = 0;
    IsEnabled = SystemSettings::Personalization::ColorSingleton::GetColor(
                  (__int64)&SystemSettings::Personalization::g_ColorSingleton,
                  8LL,
                  (__int64)&v7);
    if ( IsEnabled < 0 )
    {
      v4 = 946LL;
      goto LABEL_3;
    }
    *a2 = ((unsigned int)(HIBYTE(v7) | ((BYTE2(v7) | (BYTE1(v7) << 8)) << 8)) >> 16)
        + 5
        * ((unsigned __int16)(HIBYTE(v7) | (unsigned __int16)(_byteswap_ushort(*(unsigned __int16 *)((char *)&v7 + 1)) << 8)) >> 8)
        + 2 * HIBYTE(v7) <= 0x400;
  }
  return 0LL;
}
