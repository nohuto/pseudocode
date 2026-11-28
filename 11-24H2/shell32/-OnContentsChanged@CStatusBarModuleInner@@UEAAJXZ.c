/*
 * XREFs of ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180033A80
 * Callers:
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800327E0 (-DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E515C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180163A3C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ @ 0x1801CC90C (-UpdateViewButtonsVisibility@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ @ 0x1801F313C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerChec.c)
 *     ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z @ 0x180203308 (-UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ @ 0x1802036EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ.c)
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z @ 0x1802169B0 (-FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z.c)
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180230EC8 (-_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ @ 0x1803759F8 (-UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::OnContentsChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner *v2; // rbx
  unsigned __int16 **v3; // rax
  const char *v4; // r9
  bool v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  CStatusBarModuleInner *v8; // [rsp+30h] [rbp-28h]
  unsigned __int16 *v9; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
  {
    v2 = (CStatusBarModuleInner *)((char *)this - 232);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
    {
      v8 = v2;
      v6 = 0;
      v9 = 0LL;
      v3 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v9);
      CStatusBarModuleInner::UpdateDisclaimerVisibility(v2, &v6, v3);
      if ( v6 && v9 )
      {
        try
        {
          winrt::hstring::hstring((winrt::hstring *)&v7, v9);
          CStatusBarModuleInner::FetchProperties(v2, 0, 1, (const struct winrt::hstring *)&v7);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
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
        CStatusBarModuleInner::FetchProperties(v2, 0, 0, (const struct winrt::hstring *)&v7);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
      }
      CStatusBarModuleInner::UpdateViewButtonsVisibility(v2);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v9);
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
