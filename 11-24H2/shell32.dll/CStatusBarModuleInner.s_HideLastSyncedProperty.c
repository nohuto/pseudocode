/*
 * XREFs of ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStatusBarModuleInner::s_HideLastSyncedProperty(struct GMA_ACTIONINFO *a1)
{
  CStatusBarModuleInner *v1; // rbx
  winrt::impl *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)a1 + 8) )
  {
    v1 = (CStatusBarModuleInner *)*((_QWORD *)a1 + 1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
    {
      v2 = 0LL;
      CStatusBarModuleInner::FetchProperties(v1, 1, 0, &v2);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v2);
    }
    else
    {
      CStatusBarModuleInner::_FetchProperties_Old(v1, 1);
    }
  }
}
