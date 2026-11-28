/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BA884
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1802B5E24 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@.c)
 *     ?UnescapeDoubledBackslashes@@YAXPEAG@Z @ 0x1802B9F30 (-UnescapeDoubledBackslashes@@YAXPEAG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021CFEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802B4EBC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_55239673>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55239673>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55239673>::ReportUsage((__int64)a1, v7[0] & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_55239673__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
