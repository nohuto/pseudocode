/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario@@@details@wil@@QEAA_NXZ @ 0x18015E9AC
 * Callers:
 *     ?GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVPackage_NoThrow@Entity@Cache@StateRepository@@AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@@Z @ 0x18015D744 (-GetMatchingAppExecutionAliasIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AE.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18015D428 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPack.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18015E774 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcess.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario>::GetCachedFeatureEnabledState(
    a1,
    &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario>::ReportUsage(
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
           &Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__private_lastUsedTickCount,
           v4,
           v5);
  }
  while ( v6 != v5 );
  return v2;
}
