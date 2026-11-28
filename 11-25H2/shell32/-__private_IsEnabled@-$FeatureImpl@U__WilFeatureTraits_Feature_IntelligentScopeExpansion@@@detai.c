/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IntelligentScopeExpansion@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F9DC0
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1802E4CE4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_IntelligentScopeExpansion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802E34E4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_IntelligentScopeExpansio.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IntelligentScopeExpansion@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802EE4FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_IntelligentScopeExpansion@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntelligentScopeExpansion>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntelligentScopeExpansion>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IntelligentScopeExpansion>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_IntelligentScopeExpansion__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
