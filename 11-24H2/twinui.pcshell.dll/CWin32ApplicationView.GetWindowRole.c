/*
 * XREFs of ?GetWindowRole@CWin32ApplicationView@@UEAAJPEAW4APPLICATION_VIEW_ROLE@@@Z
 * Callers:
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ?GetEnsureReasons@CClassicWindowExternal@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::GetWindowRole(
        CWin32ApplicationView *this,
        enum APPLICATION_VIEW_ROLE *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  CClassicWindowExternal *v8; // rcx
  __int64 (*v9)(void); // rax
  char EnsureReasons; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  *(_DWORD *)a2 = 0;
  v8 = (CClassicWindowExternal *)*((_QWORD *)this + 8);
  v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 80LL);
  if ( (char *)v9 == (char *)CClassicWindowExternal::GetEnsureReasons )
  {
    EnsureReasons = CClassicWindowExternal::GetEnsureReasons(
                      v8,
                      (__int64)CClassicWindowExternal::GetEnsureReasons,
                      v6,
                      v7);
  }
  else
  {
    EnsureReasons = v9();
  }
  if ( (EnsureReasons & 1) != 0 )
  {
    *(_DWORD *)a2 = 1;
  }
  return 0LL;
}
