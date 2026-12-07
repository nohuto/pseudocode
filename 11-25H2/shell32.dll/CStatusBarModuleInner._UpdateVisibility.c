/*
 * XREFs of ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ
 *     ?Notify@CStatusBarModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z
 *     ?_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall CStatusBarModuleInner::_UpdateVisibility(IUnknown **this, int a2)
{
  HRESULT v4; // r14d
  CStatusBarModuleInner *v5; // rcx
  bool VisibilitySettingFromRegistry; // bl
  char Visible; // al
  __int64 v8; // rdx
  winrt::impl *v9; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  CStatusBarModuleInner *v11; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-18h] BYREF

  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         this[27],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  VisibilitySettingFromRegistry = CStatusBarModuleInner::_GetVisibilitySettingFromRegistry(v5);
  Visible = DirectUI::Element::GetVisible((__int64)this);
  if ( VisibilitySettingFromRegistry )
  {
    if ( !Visible || a2 )
    {
      v11 = (CStatusBarModuleInner *)this;
      v12 = 0;
      DirectUI::Element::StartDefer((__int64)this, (__int64)&v12);
      LOBYTE(v8) = 1;
      DirectUI::Element::SetVisible((__int64)this, v8);
      DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::LayoutPosProp);
      if ( v4 >= 0 )
      {
        PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 1);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
      {
        v9 = 0LL;
        CStatusBarModuleInner::FetchProperties((CStatusBarModuleInner *)this, 0, 0, &v9);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v9);
      }
      else
      {
        CStatusBarModuleInner::_FetchProperties_Old((CStatusBarModuleInner *)this, 0);
      }
      if ( v12 )
      {
        DirectUI::Element::EndDefer((__int64)v11, v12);
      }
    }
  }
  else if ( Visible || a2 )
  {
    v11 = (CStatusBarModuleInner *)this;
    v12 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v12);
    DirectUI::Element::SetLayoutPos((__int64)this, 4294967293LL);
    DirectUI::Element::SetVisible((__int64)this, 0LL);
    if ( v4 >= 0 )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"StatusBar_Visible", 0);
    }
    CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem((CStatusBarModuleInner *)this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
  }
  if ( ppvOut )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
