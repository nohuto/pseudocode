/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803A3480
 * Callers:
 *     ?GetGeneralTabControlName@@YAPEBGI@Z @ 0x180391654 (-GetGeneralTabControlName@@YAPEBGI@Z.c)
 *     ?GetPropertySheetName@@YAPEBG_N000@Z @ 0x1803916E4 (-GetPropertySheetName@@YAPEBG_N000@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020F880 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18020F93C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::ReportUsage((__int64)a1, v7[0] & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_63022755__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
