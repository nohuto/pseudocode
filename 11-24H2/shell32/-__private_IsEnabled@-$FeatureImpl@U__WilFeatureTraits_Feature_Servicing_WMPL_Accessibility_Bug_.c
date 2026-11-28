/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix@@@details@wil@@QEAA_NXZ @ 0x180385078
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803841B0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?OnKeyFocusMoved@CManageLibraryDialog@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1803848E0 (-OnKeyFocusMoved@CManageLibraryDialog@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x180385280 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180383AA4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180384A60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix@@@de.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::GetCachedFeatureEnabledState(
    a1,
    v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_Servicing_WMPL_Accessibility_Bug_Fix__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
