/*
 * XREFs of ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x1801D19A4
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800258D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180035144 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180187700 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801D0194 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1801D1FD0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x1801FAEB8 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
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
                 (unsigned __int8 *)&v7);
  if ( RegBoolean < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      494LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)RegBoolean);
  if ( ((unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
     || !TabletModeHelpers::IsTabletMode(v2))
    && (_BYTE)v7 )
  {
    v3 = 4;
  }
  else
  {
    LODWORD(v7) = 0;
    v4 = 1;
    if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor((__int64)&SystemSettings::Personalization::g_ColorSingleton) >= 0 )
      v4 = (BYTE3(v7) | ((BYTE2(v7) | ((BYTE1(v7) | ((unsigned __int8)v7 << 8)) << 8)) << 8)) == -1;
    v3 = 4 * v4 + 339;
  }
  return CImmersiveColor::GetColor(v3);
}
