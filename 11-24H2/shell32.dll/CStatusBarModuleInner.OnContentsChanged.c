/*
 * XREFs of ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 * Callers:
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z
 *     ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ
 *     ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::OnContentsChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner *v2; // rbx
  void **v3; // rax
  const char *v4; // r9
  bool v6; // [rsp+20h] [rbp-38h] BYREF
  winrt::impl *v7; // [rsp+28h] [rbp-30h] BYREF
  CStatusBarModuleInner *v8; // [rsp+30h] [rbp-28h]
  unsigned __int16 *v9; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
  {
    v2 = (CStatusBarModuleInner *)((char *)this - 232);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
    {
      v8 = v2;
      v6 = 0;
      v9 = 0LL;
      v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v9);
      CStatusBarModuleInner::UpdateDisclaimerVisibility(v2, &v6, (unsigned __int16 **)v3);
      if ( v6 && v9 )
      {
        try
        {
          winrt::hstring::hstring((winrt::hstring *)&v7, (winrt::impl *)v9);
          CStatusBarModuleInner::FetchProperties(v2, 0, 1, &v7);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v7);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x17E,
            (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
            v4);
          v2 = v8;
        }
      }
      else
      {
        v7 = 0LL;
        CStatusBarModuleInner::FetchProperties(v2, 0, 0, &v7);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v7);
      }
      CStatusBarModuleInner::UpdateViewButtonsVisibility(v2);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v9);
    }
    else
    {
      CStatusBarModuleInner::_FetchProperties_Old(v2, 0);
      CStatusBarModuleInner::UpdateViewButtonsVisibility(v2);
      CStatusBarModuleInner::UpdateDisclaimerVisibility_Old(v2);
    }
  }
  else
  {
    CStatusBarModuleInner::UpdateViewButtonsVisibility((CStatusBarModuleInner *)((char *)this - 232));
    CStatusBarModuleInner::_FetchProperties_Old((CStatusBarModuleInner *)((char *)this - 232), 0);
  }
  return 0LL;
}
