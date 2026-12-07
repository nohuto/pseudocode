/*
 * XREFs of ?VirtualDesktopMoved@VirtualDesktop@@UEAAJPEAUIVirtualDesktop@@II@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDesktopIndex@VirtualDesktop@@AEAAJXZ
 */

__int64 __fastcall VirtualDesktop::VirtualDesktopMoved(RTL_SRWLOCK *this, struct IVirtualDesktop *a2)
{
  int updated; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = VirtualDesktop::UpdateDesktopIndex(this - 3);
  v3 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    294LL,
    (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
