/*
 * XREFs of ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualDesktopManager::OnViewRemovedInternal(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2)
{
  CVirtualDesktopVisibilityPolicy *v2; // rcx
  __int64 (__fastcall *v3)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 14);
  v3 = *(__int64 (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *))(*(_QWORD *)v2 + 64LL);
  if ( v3 == CVirtualDesktopVisibilityPolicy::OnViewRemoved )
  {
    v4 = CVirtualDesktopVisibilityPolicy::OnViewRemoved(v2, a2);
  }
  else
  {
    v4 = v3(v2, a2);
  }
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1311LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
