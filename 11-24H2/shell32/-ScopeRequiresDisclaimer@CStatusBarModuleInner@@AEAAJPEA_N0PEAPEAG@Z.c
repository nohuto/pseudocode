/*
 * XREFs of ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x1803751F4
 * Callers:
 *     ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z @ 0x180203308 (-UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry@@SAX$$QEA_N$$QEAW4DisclaimerVisibilityReason@@@Z @ 0x1802033D4 (--$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180216B0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaim_ea_180216B0C.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x1802A6F1C (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A6F90 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     GetGalleryPidl_0 @ 0x180374720 (GetGalleryPidl_0.c)
 *     GetHomePidl_0 @ 0x180374790 (GetHomePidl_0.c)
 *     ?GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180374800 (-GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::ScopeRequiresDisclaimer(
        IUnknown **this,
        bool *a2,
        bool *a3,
        unsigned __int16 **a4)
{
  int SearchScope; // ebx
  HRESULT v9; // ebx
  const ITEMIDLIST *GalleryPidl_0; // rax
  const ITEMIDLIST *HomePidl_0; // rax
  __int64 v13; // rdx
  int v14; // r8d
  char v15[4]; // [rsp+20h] [rbp-40h] BYREF
  int v16; // [rsp+24h] [rbp-3Ch] BYREF
  LPCITEMIDLIST *p_pidl1; // [rsp+28h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  char v19; // [rsp+38h] [rbp-28h]
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
  *a2 = 0;
  *a3 = 0;
  *a4 = 0LL;
  punk = 0LL;
  SearchScope = CStatusBarModuleInner::GetSearchScope(this, (struct IShellItem **)&punk);
  if ( SearchScope < 0 )
    goto LABEL_6;
  pidl1 = 0LL;
  p_pidl1 = &pidl1;
  ppidl = 0LL;
  v19 = 1;
  v9 = SHGetIDListFromObject(punk, &ppidl);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidl1);
  if ( v9 >= 0 )
  {
    GalleryPidl_0 = (const ITEMIDLIST *)GetGalleryPidl_0();
    if ( ILIsEqual(pidl1, GalleryPidl_0)
      || (HomePidl_0 = (const ITEMIDLIST *)GetHomePidl_0(), ILIsEqual(pidl1, HomePidl_0)) )
    {
      v16 = 4;
      v15[0] = 1;
      StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(v15, &v16);
      *a2 = 1;
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidl1,
        0LL);
      SearchScope = 0;
LABEL_6:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
      return (unsigned int)SearchScope;
    }
  }
  if ( IsLibrary((struct IShellItem *)punk) || (unsigned int)IsLibrariesFolder((struct IShellItem *)punk, v13, v14) )
  {
    v16 = 4;
    v15[0] = 1;
    StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(v15, &v16);
    *a2 = 1;
  }
  else if ( ((int (__fastcall *)(IUnknown *, __int64, unsigned __int16 **))punk->lpVtbl[1].Release)(
              punk,
              2147909632LL,
              a4) >= 0 )
  {
    *a3 = 1;
  }
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidl1,
    0LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  return 0LL;
}
