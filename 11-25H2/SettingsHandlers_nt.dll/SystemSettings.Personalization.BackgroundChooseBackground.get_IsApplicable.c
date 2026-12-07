/*
 * XREFs of ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BackgroundPanelDisabledOrHidden@AEA_NAEA_NAEAEAEB_NAEB_N@PersonalizeSettingsTelemetry@@SAXAEA_N0AEAEAEB_N2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61504011@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62844966@@@details@wil@@QEAA_NXZ
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::get_IsApplicable(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        bool *a2)
{
  SystemSettings::Personalization::CBackgroundSingleton *v3; // rcx
  bool *v4; // rdx
  int IsEnabled; // edi
  __int64 v6; // rdx
  bool v8; // si
  bool *v9; // rdx
  unsigned __int8 v10; // al
  bool *v11; // rdx
  bool v12; // zf
  unsigned __int8 v13; // al
  char v14; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v15; // [rsp+31h] [rbp-Fh] BYREF
  char v16[14]; // [rsp+32h] [rbp-Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned __int8 v18; // [rsp+70h] [rbp+30h] BYREF
  char v19; // [rsp+78h] [rbp+38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62844966>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62844966>::GetImpl'::`2'::impl) )
  {
    *a2 = 0;
    v18 = 0;
    IsEnabled = SystemSettings::Personalization::CBackgroundSingleton::get_IsEnabled(v3, (bool *)&v18);
    if ( IsEnabled < 0 )
    {
      v6 = 324LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)IsEnabled);
      return (unsigned int)IsEnabled;
    }
    v14 = 0;
    v8 = v18 == 0;
    v19 = 0;
    v18 = v18 == 0;
    IsEnabled = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                  (SystemSettings::Personalization *)&v14,
                  v4);
    if ( IsEnabled < 0 )
    {
      v6 = 330LL;
      goto LABEL_4;
    }
    IsEnabled = SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
                  (SystemSettings::Personalization *)&v19,
                  v9);
    if ( IsEnabled < 0 )
    {
      v6 = 331LL;
      goto LABEL_4;
    }
    if ( v14 || (v10 = 1, v19) )
    {
      v10 = 0;
    }
    v15 = v10;
    *a2 = v10;
    if ( v8 || !v10 )
    {
      v16[0] = 0;
      PersonalizeSettingsTelemetry::BackgroundPanelDisabledOrHidden<bool &,bool &,unsigned char &,bool const &,bool const &>(
        &v14,
        &v19,
        &v18,
        v16,
        (char *)&v15);
    }
  }
  else
  {
    IsEnabled = SystemSettings::Personalization::CBackgroundSingleton::get_IsEnabled(v3, a2);
    if ( IsEnabled < 0 )
    {
      v6 = 351LL;
      goto LABEL_4;
    }
    v18 = 0;
    IsEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v18, v11);
    if ( IsEnabled < 0 )
    {
      v6 = 354LL;
      goto LABEL_4;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61504011>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61504011>::GetImpl'::`2'::impl) )
    {
      v12 = !*a2;
    }
    else
    {
      v12 = a2 == 0LL;
    }
    if ( v12 || (v13 = 1, !v18) )
    {
      v13 = 0;
    }
    *a2 = v13;
  }
  return 0LL;
}
