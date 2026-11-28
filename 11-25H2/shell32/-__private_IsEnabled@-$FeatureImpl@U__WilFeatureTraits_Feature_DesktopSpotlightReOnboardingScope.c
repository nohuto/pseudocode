/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ @ 0x18020D604
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E0FBC (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1804FC9C8 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     CheckWallpaperImagePath @ 0x18050A730 (CheckWallpaperImagePath.c)
 *     DeleteSpotlightRegistryForReOnboarding @ 0x18050AC2C (DeleteSpotlightRegistryForReOnboarding.c)
 *     IsImageInAppPackageFolder @ 0x18050C454 (IsImageInAppPackageFolder.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020D668 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@detai.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18020D724 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboar.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled(
        __int64 a1)
{
  __int64 v2; // r8
  char v3; // di
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetCachedFeatureEnabledState(
    a1,
    v9);
  LOBYTE(v2) = 3;
  v3 = v9[0] & 1;
  LOBYTE(v4) = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::ReportUsage(a1, v4, v2);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_DesktopSpotlightReOnboardingScope__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}
