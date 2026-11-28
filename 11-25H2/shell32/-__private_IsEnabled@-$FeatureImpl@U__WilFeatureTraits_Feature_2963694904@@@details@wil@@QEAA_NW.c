/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804C30CC
 * Callers:
 *     ?_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z @ 0x1804C2E48 (-_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1804C1784 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804C262C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_2963694904>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_2963694904>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_2963694904>::ReportUsage(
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
    v4 = _InterlockedCompareExchange64(&Feature_2963694904__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
