/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry@@@details@wil@@QEAA_NXZ @ 0x1802113C4
 * Callers:
 *     IsDesktopSpotlightUDKEnabled @ 0x18020B1C4 (IsDesktopSpotlightUDKEnabled.c)
 *     IsDesktopSpotlightUDKEnabled_0 @ 0x1802112B4 (IsDesktopSpotlightUDKEnabled_0.c)
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804EFBA0 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180217D84 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextM.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021C000 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTele.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::ReportUsage(
    a1,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(
           &Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry__private_lastUsedTickCount,
           v4,
           v5);
  }
  while ( v6 != v5 );
  return v2;
}
