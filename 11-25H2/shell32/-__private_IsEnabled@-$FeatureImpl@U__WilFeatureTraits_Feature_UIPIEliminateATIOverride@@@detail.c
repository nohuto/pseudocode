/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UIPIEliminateATIOverride@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18029F1E4
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UIPIBlockCrossACAttach@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18029DEB4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UIPIBlockCrossACAttach@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UIPIEliminateATIOverride@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18029D4D8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UIPIEliminateATIOverride.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UIPIEliminateATIOverride@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18029ECCC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UIPIEliminateATIOverride@@@details@wil@@Q.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UIPIEliminateATIOverride>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UIPIEliminateATIOverride>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UIPIEliminateATIOverride>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_UIPIEliminateATIOverride__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
