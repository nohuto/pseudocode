/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ @ 0x1804FE9C0
 * Callers:
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1804FC9C8 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 *     CheckWallpaperImagePath @ 0x18050A730 (CheckWallpaperImagePath.c)
 *     DeleteSpotlightRegistryForReOnboarding @ 0x18050AC2C (DeleteSpotlightRegistryForReOnboarding.c)
 *     IsImageInAppPackageFolder @ 0x18050C454 (IsImageInAppPackageFolder.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1804FAB24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpot_ea_1804FAB24.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804FDF3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetCachedFeatureEnabledState(
    a1,
    v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           &Feature_DesktopSpotlightReOnboardingScopeForGP__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
