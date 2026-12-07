/*
 * XREFs of ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?MoveViewToDesktopIfAllowed@CVirtualDesktopVisibilityPolicy@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEA_N@Z
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z
 *     ?GetWindowRole@CWin32ApplicationView@@UEAAJPEAW4APPLICATION_VIEW_ROLE@@@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
char __fastcall CVirtualDesktopVisibilityPolicy::IsAppBarView(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall *v5)(CWin32ApplicationView *, struct IApplicationView **); // rax
  int RootSwitchableOwner; // eax
  __int64 (__fastcall *v7)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  __int64 v8; // r8
  __int64 v9; // r9
  CWin32ApplicationView *v10; // rcx
  __int64 (__fastcall *v11)(CWin32ApplicationView *, enum APPLICATION_VIEW_ROLE *, __int64, __int64); // rax
  int WindowRole; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+10h]
  CVirtualDesktopVisibilityPolicy *v15; // [rsp+40h] [rbp+18h] BYREF
  CWin32ApplicationView *v16; // [rsp+48h] [rbp+20h] BYREF
  struct IApplicationView *v17; // [rsp+50h] [rbp+28h] BYREF
  struct IApplicationView *v18; // [rsp+58h] [rbp+30h]

  v15 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    0LL,
    a4);
  v18 = 0LL;
  v5 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IApplicationView **))(*(_QWORD *)a2 + 360LL);
  v17 = 0LL;
  if ( v5 == CWin32ApplicationView::GetRootSwitchableOwner )
  {
    RootSwitchableOwner = CWin32ApplicationView::GetRootSwitchableOwner(a2, &v17);
  }
  else
  {
    RootSwitchableOwner = v5(a2, &v17);
  }
  if ( RootSwitchableOwner >= 0 )
  {
    a2 = v17;
    v18 = v17;
    if ( v17 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v17 + 8LL))(v17);
    }
  }
  else
  {
    v18 = a2;
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v16 = 0LL;
  v7 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2;
  if ( v7 == CWin32ApplicationView::QueryInterface )
  {
    CWin32ApplicationView::QueryInterface(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v16);
  }
  else
  {
    v7(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v16);
  }
  v10 = v16;
  if ( !v16 )
  {
    goto LABEL_13;
  }
  LODWORD(v15) = 0;
  v11 = *(__int64 (__fastcall **)(CWin32ApplicationView *, enum APPLICATION_VIEW_ROLE *, __int64, __int64))(*(_QWORD *)v16 + 40LL);
  if ( v11 == CWin32ApplicationView::GetWindowRole )
  {
    WindowRole = CWin32ApplicationView::GetWindowRole(v16, (enum APPLICATION_VIEW_ROLE *)&v15, v8, v9);
  }
  else
  {
    WindowRole = ((__int64 (__fastcall *)(CWin32ApplicationView *, CVirtualDesktopVisibilityPolicy **))v11)(v16, &v15);
  }
  if ( WindowRole < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      58LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)WindowRole);
LABEL_12:
    v10 = v16;
LABEL_13:
    if ( v10 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v17 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    return 0;
  }
  if ( (_DWORD)v15 != 1 )
  {
    goto LABEL_12;
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v17 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  return 1;
}
