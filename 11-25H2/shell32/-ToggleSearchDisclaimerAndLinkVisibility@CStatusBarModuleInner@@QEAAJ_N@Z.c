/*
 * XREFs of ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z @ 0x180202050
 * Callers:
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180199050 (-Dispatch@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z @ 0x180201F28 (-UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z.c)
 *     ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ @ 0x18037D0C8 (-UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ @ 0x1801F1F6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerChec.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802022A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAA_NXZ @ 0x18020BB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCo.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180245C8C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(CStatusBarModuleInner *this, bool a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r12
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // r14
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rdi
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rsi
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rbp
  const char *v14; // r9
  const char *v15; // r9
  int v16; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  v4 = StrToID(L"StatusBarText");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = StrToID(L"StatusBarLink");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  v8 = StrToID(L"StatusBarDisclaimer");
  v9 = DirectUI::Element::FindDescendent(this, v8);
  v10 = StrToID(L"PropertyFieldList");
  v11 = DirectUI::Element::FindDescendent(this, v10);
  v12 = StrToID(L"ButtonList");
  v13 = DirectUI::Element::FindDescendent(this, v12);
  if ( !Descendent )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x208,
      (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
      v14);
  if ( !v7 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x209,
      (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
      v14);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
  {
    if ( !v9 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x20C,
        (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
        v15);
    if ( !v11 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x20D,
        (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
        v15);
    if ( !v13 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x20E,
        (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
        v15);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
  {
    DirectUI::Element::SetLayoutPos(v13, 2);
    if ( a2 )
    {
      DirectUI::Element::SetLayoutPos(v9, 4);
      v16 = 0;
    }
    else
    {
      DirectUI::Element::SetLayoutPos(v9, -3);
      v16 = 4;
    }
    DirectUI::Element::SetLayoutPos(v11, v16);
  }
  DirectUI::Element::SetVisible(Descendent, a2);
  DirectUI::Element::SetVisible(v7, a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
    *((_BYTE *)this + 330) = a2;
  return 0LL;
}
