/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61483244@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803ECB00
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFilePropertySheets@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1803E9C90 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_DeletedFil.c)
 *     ?IsKnownSupportedNamespace@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@CA_NW4ModernPropertySheetManagerType@2@AEBU_GUID@@@Z @ 0x1803EA444 (-IsKnownSupportedNamespace@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@CA_NW4Mode.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61483244@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803E9714 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61483244@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61483244@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803EAA20 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61483244@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61483244>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61483244>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61483244>::ReportUsage(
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
    v4 = _InterlockedCompareExchange64(&Feature_61483244__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
