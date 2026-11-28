/*
 * XREFs of ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ @ 0x1803759F8
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180033A80 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180374DE0 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry@@SAX$$QEA_N$$QEAW4DisclaimerVisibilityReason@@@Z @ 0x1802033D4 (--$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry.c)
 *     ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z @ 0x180203430 (-ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180203688 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4R.c)
 *     ?DeviceMayRequireDisclaimer@@YA_NXZ @ 0x180203914 (-DeviceMayRequireDisclaimer@@YA_NXZ.c)
 *     ?IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x180374BB0 (-IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x180375384 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 */

void __fastcall CStatusBarModuleInner::UpdateDisclaimerVisibility_Old(CStatusBarModuleInner *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  bool v4; // [rsp+38h] [rbp+18h] BYREF
  int v5; // [rsp+40h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  if ( !DeviceMayRequireDisclaimer() )
  {
    CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(this, 0);
    v5 = 0;
LABEL_3:
    v4 = 0;
    StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(
      (char *)&v4,
      &v5);
    return;
  }
  v4 = 0;
  if ( (int)CStatusBarModuleInner::IsSearchFolder((IUnknown **)this, &v4) >= 0 && !v4 )
  {
    CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(this, 0);
    v5 = 1;
    goto LABEL_3;
  }
  v4 = 0;
  v2 = CStatusBarModuleInner::ScopeRequiresDisclaimer_Old((IUnknown **)this, &v4);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2F1,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)v2);
  CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(this, v4);
}
