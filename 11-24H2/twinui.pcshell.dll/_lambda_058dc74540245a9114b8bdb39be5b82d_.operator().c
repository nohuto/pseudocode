/*
 * XREFs of _lambda_058dc74540245a9114b8bdb39be5b82d_::operator()
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_058dc74540245a9114b8bdb39be5b82d___
 * Callees:
 *     ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_058dc74540245a9114b8bdb39be5b82d_::operator()(struct IApplicationView ***a1)
{
  struct IVirtualDesktopCollection *v1; // r9
  struct IVirtualDesktop *v2; // r8
  struct IApplicationView **v3; // rax
  CVirtualDesktopVisibilityPolicy *v4; // rcx
  struct IApplicationView *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (*a1)[13];
  v2 = *a1[2];
  v3 = a1[1];
  v4 = (*a1)[15];
  v5 = *v3;
  if ( *(__int64 (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *, struct IVirtualDesktopCollection *))(*(_QWORD *)v4 + 56LL) == CVirtualDesktopVisibilityPolicy::OnViewAdded )
  {
    v6 = CVirtualDesktopVisibilityPolicy::OnViewAdded(v4, v5, v2, v1);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *, struct IVirtualDesktopCollection *))(*(_QWORD *)v4 + 56LL))(
           v4,
           v5,
           v2,
           v1);
  }
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1386LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
