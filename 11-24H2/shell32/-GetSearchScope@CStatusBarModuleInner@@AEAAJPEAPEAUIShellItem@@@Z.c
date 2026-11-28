/*
 * XREFs of ?GetSearchScope@CStatusBarModuleInner@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180374800
 * Callers:
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x1803751F4 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x180375384 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1800816A4 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180203688 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CStatusBarModuleInner::GetSearchScope(IUnknown **this, struct IShellItem **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rax
  int ScopeFromSearch; // eax
  __int64 v7; // rdx
  struct IShellItem *v9; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v5 = *(_QWORD *)ppvOut;
    v9 = 0LL;
    ScopeFromSearch = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(v5 + 40))(
                        ppvOut,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v9);
    v4 = ScopeFromSearch;
    if ( ScopeFromSearch >= 0 )
    {
      ScopeFromSearch = GetScopeFromSearch(v9, a2);
      v4 = ScopeFromSearch;
      if ( ScopeFromSearch >= 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
        v4 = 0;
        goto LABEL_8;
      }
      v7 = 423LL;
    }
    else
    {
      v7 = 421LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)ScopeFromSearch);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  }
LABEL_8:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
