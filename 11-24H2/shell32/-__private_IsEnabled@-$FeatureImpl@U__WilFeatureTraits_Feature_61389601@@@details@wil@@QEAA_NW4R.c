/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802316F4
 * Callers:
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z @ 0x18011C89C (-_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z.c)
 *     ?GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z @ 0x18023164C (-GetRealizedItemAttributes@CListViewHost@@AEAAKPEAUIItem@@KPEAK@Z.c)
 *     TryGetRealizedSfgaoAttributes @ 0x18046BB5C (TryGetRealizedSfgaoAttributes.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EBC7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180233048 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::ReportUsage(a1, v7[0] & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61389601__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
