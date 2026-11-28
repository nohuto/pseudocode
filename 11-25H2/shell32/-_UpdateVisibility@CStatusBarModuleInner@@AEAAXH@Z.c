/*
 * XREFs of ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180149058
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x180148FA0 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z @ 0x180148FE0 (-Notify@CStatusBarModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x1800F1210 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ @ 0x1801494D0 (-_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ @ 0x1801F1F6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerChec.c)
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z @ 0x180213C88 (-FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z.c)
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18022DA68 (-_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CStatusBarModuleInner::_UpdateVisibility(IUnknown **this, int a2)
{
  HRESULT v4; // r14d
  CStatusBarModuleInner *v5; // rcx
  bool VisibilitySettingFromRegistry; // bl
  bool Visible; // al
  void *v8; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  IUnknown **v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         this[27],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  VisibilitySettingFromRegistry = CStatusBarModuleInner::_GetVisibilitySettingFromRegistry(v5);
  Visible = DirectUI::Element::GetVisible((DirectUI::Element *)this);
  if ( VisibilitySettingFromRegistry )
  {
    if ( !Visible || a2 )
    {
      v10 = this;
      v11 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)this, &v11);
      DirectUI::Element::SetVisible((DirectUI::Element *)this, 1);
      DirectUI::Element::RemoveLocalValue(
        (DirectUI::Element *)this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
      if ( v4 >= 0 )
        PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 1);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
      {
        v8 = 0LL;
        CStatusBarModuleInner::FetchProperties((CStatusBarModuleInner *)this, 0, 0, (const struct winrt::hstring *)&v8);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
      }
      else
      {
        CStatusBarModuleInner::_FetchProperties_Old((CStatusBarModuleInner *)this, 0);
      }
      if ( v11 )
        DirectUI::Element::EndDefer((DirectUI::Element *)v10, v11);
    }
  }
  else if ( Visible || a2 )
  {
    v10 = this;
    v11 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v11);
    DirectUI::Element::SetLayoutPos((DirectUI::Element *)this, -3);
    DirectUI::Element::SetVisible((DirectUI::Element *)this, 0);
    if ( v4 >= 0 )
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 0);
    CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem((CStatusBarModuleInner *)this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
