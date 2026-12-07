/*
 * XREFs of ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z
 * Callers:
 *     ?CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?MoveViewToDesktopIfAllowed@CVirtualDesktopVisibilityPolicy@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEA_N@Z
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?IsInHighZOrderBand@CClassicWindowExternal@@UEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWin32ApplicationView::IsInHighZOrderBand(CWin32ApplicationView *this, int *a2)
{
  CClassicWindowExternal *v2; // rcx
  __int64 (*v4)(void); // rax
  int v5; // eax

  v2 = (CClassicWindowExternal *)*((_QWORD *)this + 27);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v2 + 64LL);
  if ( (char *)v4 == (char *)CClassicWindowExternal::IsInHighZOrderBand )
  {
    v5 = CClassicWindowExternal::IsInHighZOrderBand(v2);
  }
  else
  {
    v5 = v4();
  }
  *a2 = v5;
  return 0LL;
}
