/*
 * XREFs of ?UpdateOffset@VirtualDesktopGestureWindow@@QEAAXM@Z
 * Callers:
 *     ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall VirtualDesktopGestureWindow::UpdateOffset(VirtualDesktopGestureWindow *this, float a2)
{
  __int64 *v2; // r11
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64 *, _DWORD *, _QWORD, _QWORD); // r10
  int v5; // eax
  _DWORD v6[4]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (__int64 *)*((_QWORD *)this + 20);
  v3 = *v2;
  v6[1] = 0;
  v6[3] = 1;
  v4 = *(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD))(v3 + 24);
  v6[0] = (int)(float)((float)(*((_DWORD *)this + 48) - *((_DWORD *)this + 46)) * a2);
  v6[2] = v6[0] + 1;
  v5 = v4(v2, v6, 0LL, 0LL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      444LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v5);
  }
}
