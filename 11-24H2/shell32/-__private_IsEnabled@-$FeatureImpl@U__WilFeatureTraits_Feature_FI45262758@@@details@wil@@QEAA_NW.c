/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F2470
 * Callers:
 *     ?IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z @ 0x1802E357C (-IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z.c)
 *     ?SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tagMERGE_STRATEGY@@@Z @ 0x1802E9188 (-SetSemanticSearchParameters@StructuredQuery1@@YAJPEAUICondition@@W4INDEXER_QUERY_OPTIONS@@W4tag.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180374340 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802DE234 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E7A14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_FI45262758__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
