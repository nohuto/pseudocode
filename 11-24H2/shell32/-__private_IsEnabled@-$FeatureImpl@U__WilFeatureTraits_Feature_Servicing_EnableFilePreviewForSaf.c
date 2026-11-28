/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EF3D8
 * Callers:
 *     PositionTrustButtonRelativeToCoverSheet @ 0x1801EEE2C (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EF22C (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180355E14 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnyw.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180356140 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     UpdateTrustButtonMinWidthAndPadding @ 0x1803569F4 (UpdateTrustButtonMinWidthAndPadding.c)
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x180356A9C (-_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18043667C (-ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EF650 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreview.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EF9DC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePrev.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::ReportUsage(
    a1,
    v3,
    0LL);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(
           &Feature_Servicing_EnableFilePreviewForSafePreviewHandlers__private_lastUsedTickCount,
           v4,
           v5);
  }
  while ( v6 != v5 );
  return v2;
}
