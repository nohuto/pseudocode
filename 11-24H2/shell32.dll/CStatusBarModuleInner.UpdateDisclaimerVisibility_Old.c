/*
 * XREFs of ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ
 * Callees:
 *     ??$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry@@SAX$$QEA_N$$QEAW4DisclaimerVisibilityReason@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DeviceMayRequireDisclaimer@@YA_NXZ
 *     ?IsSearchFolder@CStatusBarModuleInner@@AEAAJPEA_N@Z
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z
 *     ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z
 */

void __fastcall CStatusBarModuleInner::UpdateDisclaimerVisibility_Old(CStatusBarModuleInner *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  bool v4; // [rsp+38h] [rbp+18h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  if ( !DeviceMayRequireDisclaimer() )
  {
    CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(this, 0);
    LODWORD(v5.Ptr) = 0;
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
    LODWORD(v5.Ptr) = 1;
    goto LABEL_3;
  }
  v4 = 0;
  v2 = CStatusBarModuleInner::ScopeRequiresDisclaimer_Old((IUnknown **)this, &v4);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      753LL,
      (__int64)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)v2);
  }
  CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(this, v4);
}
