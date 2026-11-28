/*
 * XREFs of ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x180375384
 * Callers:
 *     ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ @ 0x1803759F8 (-UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry@@SAX$$QEA_N$$QEAW4DisclaimerVisibilityReason@@@Z @ 0x1802033D4 (--$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180203688 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802A6D00 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x1802A6F1C (-IsLibrariesFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A6F90 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     GetGalleryPidl_0 @ 0x180374720 (GetGalleryPidl_0.c)
 *     GetHomePidl_0 @ 0x180374790 (GetHomePidl_0.c)
 *     ?GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180374800 (-GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::ScopeRequiresDisclaimer_Old(IUnknown **this, bool *a2)
{
  int SearchScope; // ebx
  HRESULT v5; // ebx
  const ITEMIDLIST *GalleryPidl_0; // rax
  const ITEMIDLIST *HomePidl_0; // rax
  __int64 v9; // rdx
  int v10; // r8d
  char v11[4]; // [rsp+20h] [rbp-40h] BYREF
  int v12; // [rsp+24h] [rbp-3Ch] BYREF
  LPCITEMIDLIST *p_pidl1; // [rsp+28h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  char v15; // [rsp+38h] [rbp-28h]
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  *a2 = 0;
  punk = 0LL;
  SearchScope = CStatusBarModuleInner::GetSearchScope(this, (struct IShellItem **)&punk);
  if ( SearchScope < 0 )
    goto LABEL_9;
  if ( (unsigned int)IsFastLocation((struct IShellItem *)punk, 1u) )
  {
    v12 = 3;
    v11[0] = 1;
    StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(v11, &v12);
    *a2 = 1;
LABEL_8:
    SearchScope = 0;
LABEL_9:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
    return (unsigned int)SearchScope;
  }
  pidl1 = 0LL;
  p_pidl1 = &pidl1;
  ppidl = 0LL;
  v15 = 1;
  v5 = SHGetIDListFromObject(punk, &ppidl);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_pidl1);
  if ( v5 >= 0 )
  {
    GalleryPidl_0 = (const ITEMIDLIST *)GetGalleryPidl_0();
    if ( ILIsEqual(pidl1, GalleryPidl_0)
      || (HomePidl_0 = (const ITEMIDLIST *)GetHomePidl_0(), ILIsEqual(pidl1, HomePidl_0)) )
    {
      v12 = 4;
      v11[0] = 1;
      StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(v11, &v12);
      *a2 = 1;
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidl1,
        0LL);
      goto LABEL_8;
    }
  }
  if ( IsLibrary((struct IShellItem *)punk) || (unsigned int)IsLibrariesFolder((struct IShellItem *)punk, v9, v10) )
  {
    v12 = 4;
    v11[0] = 1;
    StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(v11, &v12);
    *a2 = 1;
  }
  else
  {
    v12 = 2;
    v11[0] = 0;
    StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(v11, &v12);
  }
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidl1,
    0LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  return 0LL;
}
