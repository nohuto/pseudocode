/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805A32EC
 * Callers:
 *     ?IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ @ 0x1805A1828 (-IsSpotlightIconPresentCheck@IconLayoutEngine@@QEAA_NXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180210148 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoAr.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180210204 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconRear.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::GetCachedFeatureEnabledState(
    a1,
    v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconRearrangedDueToAutoArrange>::ReportUsage(
    (__int64)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           &Feature_DesktopSpotlightIconRearrangedDueToAutoArrange__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
