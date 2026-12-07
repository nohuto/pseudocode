/*
 * XREFs of ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z
 * Callers:
 *     ?GetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        int *a2)
{
  int v3; // ebx
  int Color; // eax
  SystemSettings::Personalization::ColorSetting_RecentColors *v6; // rcx
  unsigned int v7; // edi
  int v9; // edi
  __int64 v10; // r8
  _DWORD *v11; // rdx
  __int64 i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  unsigned __int8 v14; // [rsp+48h] [rbp+28h] BYREF
  int v15; // [rsp+50h] [rbp+30h] BYREF

  *a2 = -1;
  v3 = 0;
  v14 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              (HKEY)this,
              L"Control Panel\\Desktop",
              L"AutoColorization",
              (bool *)&v14) < 0
    || !v14 )
  {
    v15 = 0;
    Color = SystemSettings::Personalization::ColorSingleton::GetColor(
              (__int64)&SystemSettings::Personalization::g_ColorSingleton,
              3LL,
              (__int64)&v15);
    v7 = Color;
    if ( Color < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        180LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)Color);
      return v7;
    }
    v9 = BYTE1(v15) | ((BYTE2(v15) | ((HIBYTE(v15) | ((unsigned __int8)v15 << 8)) << 8)) << 8);
    if ( *((_BYTE *)this + 296) || !SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v6, v9) )
    {
      v10 = *((int *)this + 73);
      v11 = (_DWORD *)((char *)this + 240);
      *((_BYTE *)this + 296) = 0;
      for ( i = 0LL; i < v10; ++i )
      {
        if ( ((*v11 ^ v9) & 0xFFFFFF) == 0 )
        {
          *a2 = v3;
          return 0LL;
        }
        ++v3;
        ++v11;
      }
    }
    else
    {
      SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
    }
  }
  return 0LL;
}
