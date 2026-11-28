/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18053FB0C
 * Callers:
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18014E9FC (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18053F9BC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x18053FA14 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     TabletModeHelpers::QueryTabletModeCallback @ 0x18053FAB0 (TabletModeHelpers--QueryTabletModeCallback.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802133FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAAX_NW4ReportingKin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18053F824 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@AEAA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::ReportUsage((__int64)a1, v9[0] & 1, v3, v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_RLTM__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
