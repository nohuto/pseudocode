/*
 * XREFs of ?UpdateScale@VirtualDesktopGestureContext@@QEAAXM@Z
 * Callers:
 *     ?StartTouchSwipe@VirtualDesktopGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z
 *     ?UpdateScale@VirtualDesktopGestureWindow@@QEAAXM@Z
 */

void __fastcall VirtualDesktopGestureContext::UpdateScale(VirtualDesktopGestureContext *this, float a2)
{
  int AdjacentDesktop; // eax
  int v4; // eax
  VirtualDesktopGestureWindow **v5; // rbx
  VirtualDesktopGestureWindow **v6; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  AdjacentDesktop = VirtualDesktopGestureContext::CreateAdjacentDesktop(this, (bool *)this + 70, 3u, -1);
  if ( AdjacentDesktop < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1610LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)AdjacentDesktop);
  }
  v4 = VirtualDesktopGestureContext::CreateAdjacentDesktop(this, (bool *)this + 71, 4u, 1);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1611LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = (VirtualDesktopGestureWindow **)*((_QWORD *)this + 10);
  v6 = &v5[*((_QWORD *)this + 11)];
  while ( v5 != v6 )
  {
    VirtualDesktopGestureWindow::UpdateScale(*v5++, a2);
  }
}
