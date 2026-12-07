/*
 * XREFs of ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?UpdateRegistry@Personalization@SystemSettings@@YAJK@Z
 *     LogDesktopBackgroundInfo
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaper(
        __int64 a1)
{
  enum BackgroundType *v2; // rdx
  enum BackgroundType *v3; // rdx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  SystemSettings::Personalization *v6; // [rsp+30h] [rbp+10h] BYREF
  SystemSettings::Personalization **v7; // [rsp+38h] [rbp+18h] BYREF

  LODWORD(v6) = 6;
  v7 = &v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    a1,
    (unsigned int **)&v7);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl) )
  {
    LODWORD(v6) = 0;
    LODWORD(v7) = 0;
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v7, v2);
    SystemSettings::Personalization::GetCurrentBackgroundTypeValidated((SystemSettings::Personalization *)&v6, v3);
    if ( (_DWORD)v7 != (_DWORD)v6 )
    {
      updated = SystemSettings::Personalization::UpdateRegistry((SystemSettings::Personalization *)(unsigned int)v6);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          392LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)updated);
      }
      LODWORD(v6) = 0;
      v7 = &v6;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        a1,
        (unsigned int **)&v7);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    LogDesktopBackgroundInfo();
  }
}
