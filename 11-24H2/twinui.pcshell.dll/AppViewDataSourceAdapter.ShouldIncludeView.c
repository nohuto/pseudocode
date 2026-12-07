/*
 * XREFs of ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?InitializeAppViewItems@AppViewDataSourceAdapter@@AEAAXXZ
 *     ?OnApplicationViewAdded@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsTabWindowOwner@@YA_NPEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldIncludeView@AppViewDataSourceAdapterBase@@MEAA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall AppViewDataSourceAdapter::ShouldIncludeView(
        AppViewDataSourceAdapter *this,
        struct IApplicationView *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  struct IApplicationView *v6; // rdx
  int v7; // eax
  HWND WindowForView; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  struct IApplicationView *v12; // rdx
  HWND v13; // rax
  HANDLE PropW; // rax
  __int64 v15; // rcx
  signed int v16; // eax
  unsigned int v17; // [rsp+20h] [rbp-20h] BYREF
  __int128 v18; // [rsp+28h] [rbp-18h]
  CWin32ApplicationView *v19; // [rsp+68h] [rbp+28h] BYREF
  int v20; // [rsp+70h] [rbp+30h] BYREF
  void *v21; // [rsp+78h] [rbp+38h] BYREF

  v19 = a2;
  if ( HolographicViewHelpers::IsApplicationViewHolographic((RTL_SRWLOCK *)a2, a2) )
  {
    return 0;
  }
  LOBYTE(v4) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  if ( (*((_BYTE *)this + 200) & 8) == 0 )
  {
    wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v21, &v19);
    if ( v21 )
    {
      v20 = 0;
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v21 + 40LL))(v21, &v20) >= 0 && v20 == 1 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
        return 0;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
  }
  v7 = *((_DWORD *)this + 50);
  if ( (v7 & 2) == 0 )
  {
    if ( (v7 & 1) == 0
      || !IsTabWindowOwner((__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2, v6) )
    {
      return AppViewDataSourceAdapterBase::ShouldIncludeView(this, a2);
    }
    return 0;
  }
  WindowForView = ApplicationViewHelpers::GetWindowForView(
                    (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                    v6);
  if ( GetPropW(WindowForView, (LPCWSTR)0xA921) )
  {
    return 0;
  }
  LOBYTE(v9) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
    1u,
    v9,
    v10);
  if ( *((_QWORD *)this + 32) )
  {
    v13 = ApplicationViewHelpers::GetWindowForView(
            (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
            v12);
    if ( v13 )
    {
      PropW = GetPropW(v13, (LPCWSTR)0xA920);
      if ( PropW )
      {
        LOBYTE(v20) = 0;
        v15 = *((_QWORD *)this + 32);
        v17 = 0;
        v18 = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v15 + 104LL))(
                v15,
                (unsigned int)PropW,
                &v20);
        winrt::check_hresult((signed int *)&v21, v16, &v17);
        if ( !(_BYTE)v20 )
        {
          return 0;
        }
      }
    }
  }
  return AppViewDataSourceAdapterBase::ShouldIncludeView(this, a2);
}
