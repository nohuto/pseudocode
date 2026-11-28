/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ @ 0x18046E3DC
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x18046B04C (-SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180467F7C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIris.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18046A070 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSing.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetCachedFeatureEnabledState(
    a1,
    v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::ReportUsage(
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
           &Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
