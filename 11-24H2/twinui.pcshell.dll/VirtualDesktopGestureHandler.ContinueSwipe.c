/*
 * XREFs of ?ContinueSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z
 */

__int64 __fastcall VirtualDesktopGestureHandler::ContinueSwipe(
        VirtualDesktopGestureHandler *this,
        int a2,
        __int64 a3,
        int a4)
{
  __int64 v4; // rdx
  VirtualDesktopGestureContext *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 5) )
  {
    v4 = 1705LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  v6 = (VirtualDesktopGestureContext *)*((_QWORD *)this + 11);
  if ( !v6 )
  {
    v4 = 1706LL;
    goto LABEL_3;
  }
  VirtualDesktopGestureContext::UpdateOffset(v6, a2, a4);
  return 0LL;
}
