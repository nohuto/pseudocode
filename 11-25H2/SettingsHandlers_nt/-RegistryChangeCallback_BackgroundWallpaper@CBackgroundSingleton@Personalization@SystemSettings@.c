/*
 * XREFs of ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801F69E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18003C9D0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ @ 0x18004F260 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshPro.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801F2ADC (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z @ 0x1801F4270 (-UpdateRegistry@Personalization@SystemSettings@@YAJK@Z.c)
 *     LogDesktopBackgroundInfo @ 0x1801F63EC (LogDesktopBackgroundInfo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ @ 0x1801F6F60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogC_ea_1801F6F60.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaper(
        _RTL_CRITICAL_SECTION *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  enum BackgroundType *v4; // rdx
  enum BackgroundType *v5; // rdx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  SystemSettings::Personalization *v8; // [rsp+30h] [rbp+10h] BYREF
  SystemSettings::Personalization **v9; // [rsp+38h] [rbp+18h] BYREF

  LODWORD(v8) = 6;
  v9 = &v8;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    a1,
    (unsigned int **)&v9);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl,
          v2,
          v3) )
  {
    LODWORD(v8) = 0;
    LODWORD(v9) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v9, v4);
    SystemSettings::Personalization::GetCurrentBackgroundTypeValidated((SystemSettings::Personalization *)&v8, v5);
    if ( (_DWORD)v9 != (_DWORD)v8 )
    {
      updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v8);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          392LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)updated);
      LODWORD(v8) = 0;
      v9 = &v8;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1,
        (unsigned int **)&v9);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
    LogDesktopBackgroundInfo();
}
