/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck@@@details@wil@@QEAA_NXZ @ 0x1801526BC
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x18014F720 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180150CD8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplication.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180152130 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck@@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck>::GetCachedFeatureEnabledState(
    a1,
    &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseLocalInboxApplicationsRegistryCheck>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8 & 1,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(
           &Feature_UseLocalInboxApplicationsRegistryCheck__private_lastUsedTickCount,
           v4,
           v5);
  }
  while ( v6 != v5 );
  return v2;
}
