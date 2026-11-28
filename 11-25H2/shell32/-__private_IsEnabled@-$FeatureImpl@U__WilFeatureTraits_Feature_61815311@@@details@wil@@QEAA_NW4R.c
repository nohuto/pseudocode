/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BC418
 * Callers:
 *     ?ResolveTildeToUserProfile@@YA_NPEAG_K@Z @ 0x1802BA1DC (-ResolveTildeToUserProfile@@YA_NPEAG_K@Z.c)
 *     ?ResolveTildeToUserProfile@@YA_NPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802BA274 (-ResolveTildeToUserProfile@@YA_NPEBGAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62867143@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180450050 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62867143@@@details@wil@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802B6B84 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B9EC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61815311>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61815311>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61815311>::ReportUsage(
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
    v4 = _InterlockedCompareExchange64(&Feature_61815311__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
