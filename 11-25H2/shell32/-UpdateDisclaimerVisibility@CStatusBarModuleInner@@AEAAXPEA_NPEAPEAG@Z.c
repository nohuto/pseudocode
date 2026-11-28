/*
 * XREFs of ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z @ 0x180201F28
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x1800625E0 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18037C4B0 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry@@SAX$$QEA_N$$QEAW4DisclaimerVisibilityReason@@@Z @ 0x180201FF4 (--$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry.c)
 *     ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z @ 0x180202050 (-ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802022A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4R.c)
 *     ?DeviceMayRequireDisclaimer@@YA_NXZ @ 0x180202534 (-DeviceMayRequireDisclaimer@@YA_NXZ.c)
 *     ?IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x18037C2A0 (-IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x18037C8C4 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 */

void __fastcall CStatusBarModuleInner::UpdateDisclaimerVisibility(
        CStatusBarModuleInner *this,
        bool *a2,
        unsigned __int16 **a3)
{
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  bool v8; // [rsp+48h] [rbp+28h] BYREF
  int v9; // [rsp+58h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  *a2 = 0;
  if ( !DeviceMayRequireDisclaimer() )
  {
    CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(this, 0);
    v9 = 0;
LABEL_3:
    v8 = 0;
    StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(&v8, &v9);
    return;
  }
  v8 = 0;
  if ( (int)CStatusBarModuleInner::IsSearchFolder(this, &v8) >= 0 && !v8 )
  {
    CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(this, 0);
    v9 = 1;
    goto LABEL_3;
  }
  v8 = 0;
  v6 = CStatusBarModuleInner::ScopeRequiresDisclaimer(this, &v8, a2, a3);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30B,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)v6);
  CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(this, v8);
}
