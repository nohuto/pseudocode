/*
 * XREFs of ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(
        SystemSettings::Personalization::PersonalizePreview *this)
{
  int RegBoolean; // eax
  TabletModeHelpers *v2; // rcx
  unsigned int v3; // ecx
  BOOL v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  SystemSettings::Personalization::PersonalizePreview *v7; // [rsp+30h] [rbp+10h] BYREF

  v7 = this;
  LOBYTE(v7) = 0;
  RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                 (HKEY)this,
                 L"Software\\Microsoft\\Windows\\DWM",
                 L"ColorPrevalence",
                 (bool *)&v7);
  if ( RegBoolean < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      494LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)RegBoolean);
  }
  if ( (wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
     || !TabletModeHelpers::IsTabletMode(v2))
    && (_BYTE)v7 )
  {
    v3 = 4;
  }
  else
  {
    LODWORD(v7) = 0;
    v4 = 1;
    if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(
                (__int64)&SystemSettings::Personalization::g_ColorSingleton,
                7LL,
                (__int64)&v7) >= 0 )
    {
      v4 = (BYTE3(v7) | ((BYTE2(v7) | ((BYTE1(v7) | ((unsigned __int8)v7 << 8)) << 8)) << 8)) == -1;
    }
    v3 = 4 * v4 + 339;
  }
  return CImmersiveColor::GetColor(v3);
}
