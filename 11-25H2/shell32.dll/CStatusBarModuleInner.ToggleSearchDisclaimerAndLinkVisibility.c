/*
 * XREFs of ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z
 * Callers:
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ
 *     ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z
 *     ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

__int64 __fastcall CStatusBarModuleInner::ToggleSearchDisclaimerAndLinkVisibility(CStatusBarModuleInner *this, char a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // r12
  unsigned __int16 v6; // ax
  __int64 v7; // r14
  unsigned __int16 v8; // ax
  __int64 v9; // rdi
  unsigned __int16 v10; // ax
  __int64 v11; // rsi
  unsigned __int16 v12; // ax
  __int64 v13; // rbp
  const char *v14; // r9
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  v4 = StrToID((__int64)L"StatusBarText");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  v6 = StrToID((__int64)L"StatusBarLink");
  v7 = DirectUI::Element::FindDescendent((__int64)this, v6);
  v8 = StrToID((__int64)L"StatusBarDisclaimer");
  v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
  v10 = StrToID((__int64)L"PropertyFieldList");
  v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
  v12 = StrToID((__int64)L"ButtonList");
  v13 = DirectUI::Element::FindDescendent((__int64)this, v12);
  if ( !Descendent )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x208,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      v14);
  }
  if ( !v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x209,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      v14);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
  {
    if ( !v9 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x20C,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        v15);
    }
    if ( !v11 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x20D,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        v15);
    }
    if ( !v13 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x20E,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        v15);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEStatusBarDisclaimerCollapsingFix>::GetImpl'::`2'::impl) )
  {
    DirectUI::Element::SetLayoutPos(v13, 2LL);
    if ( a2 )
    {
      DirectUI::Element::SetLayoutPos(v9, 4LL);
      v17 = 0LL;
    }
    else
    {
      DirectUI::Element::SetLayoutPos(v9, 4294967293LL);
      v17 = 4LL;
    }
    DirectUI::Element::SetLayoutPos(v11, v17);
  }
  LOBYTE(v16) = a2;
  DirectUI::Element::SetVisible(Descendent, v16);
  LOBYTE(v18) = a2;
  DirectUI::Element::SetVisible(v7, v18);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 330) = a2;
  }
  return 0LL;
}
