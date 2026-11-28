/*
 * XREFs of ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180374DE0
 * Callers:
 *     <none>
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
__int64 __fastcall CStatusBarModuleInner::OnFolderChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner *v2; // rbx
  void **v3; // rax
  unsigned int v4; // r8d
  const char *v5; // r9
  bool v7; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+28h] [rbp-30h] BYREF
  CStatusBarModuleInner *v9; // [rsp+30h] [rbp-28h]
  unsigned __int16 *v10; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
  {
    v2 = (CStatusBarModuleInner *)((char *)this - 232);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
    {
      v9 = v2;
      v7 = 0;
      v10 = 0LL;
      v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v10);
      CStatusBarModuleInner::UpdateDisclaimerVisibility(v2, &v7, (unsigned __int16 **)v3);
      if ( v7 && v10 )
      {
        try
        {
          winrt::hstring::hstring((winrt::hstring *)&v8, (winrt::impl *)v10, v4);
          CStatusBarModuleInner::FetchProperties(v2, 0, 1, (const struct winrt::hstring *)&v8);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x321,
            (int)"shell\\shell32\\statusbarmodule.cpp",
            v5);
          v2 = v9;
        }
      }
      else
      {
        v8 = 0LL;
        CStatusBarModuleInner::FetchProperties(v2, 0, 0, (const struct winrt::hstring *)&v8);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
      }
      CStatusBarModuleInner::UpdateViewButtonsVisibility(v2);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v10);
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
