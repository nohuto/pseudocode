/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802022A8
 * Callers:
 *     ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z @ 0x180201F28 (-UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z.c)
 *     ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z @ 0x180202050 (-ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z.c)
 *     ?DeviceMayRequireDisclaimer@@YA_NXZ @ 0x180202534 (-DeviceMayRequireDisclaimer@@YA_NXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18037BB28 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerI.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18037BC20 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDi.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerNarratorFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18037BD18 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing__ea_18037BD18.c)
 *     ?GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18037BEF0 (-GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x18037C2A0 (-IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x18037CA54 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 *     ?SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ @ 0x18037CC0C (-SetDisclaimerText@CStatusBarModuleInner@@AEAAJXZ.c)
 *     ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ @ 0x18037D0C8 (-UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180202370 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180202478 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::ReportUsage(a1, v3, 0LL);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_55007339__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
