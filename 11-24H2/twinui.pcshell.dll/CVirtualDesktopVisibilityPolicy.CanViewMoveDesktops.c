/*
 * XREFs of ?CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CVirtualDesktopVisibilityPolicy::CanViewMoveDesktops(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v4)(CWin32ApplicationView *, int *); // rax
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  CVirtualDesktopVisibilityPolicy *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v13 = 0;
  v4 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(v2 + 336);
  if ( v4 == CWin32ApplicationView::IsInHighZOrderBand )
  {
    v5 = CWin32ApplicationView::IsInHighZOrderBand(a2, &v13);
  }
  else
  {
    v5 = v4(a2, &v13);
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      191LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v5);
LABEL_5:
    LOBYTE(v6) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    return CVirtualDesktopVisibilityPolicy::IsAppBarView(v8, a2, v9, v10) == 0;
  }
  if ( !v13 )
  {
    goto LABEL_5;
  }
  return 0;
}
