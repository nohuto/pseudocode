/*
 * XREFs of ?RegisterWindow@VirtualDesktopGestureWindow@@IEAAJPEBG0@Z
 * Callers:
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJK@Z
 *     ?Initialize@VirtualDesktopHotKeyWindow@@QEAAJXZ
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     memset_0
 */

__int64 __fastcall VirtualDesktopGestureWindow::RegisterWindow(
        VirtualDesktopGestureWindow *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HCURSOR CursorW; // rax
  const char *v7; // r9
  __int64 v9; // [rsp+20h] [rbp-A8h]
  __int64 v10; // [rsp+28h] [rbp-A0h]
  __int64 v11; // [rsp+30h] [rbp-98h]
  __int64 v12; // [rsp+38h] [rbp-90h]
  __int64 v13; // [rsp+60h] [rbp-68h]
  WNDCLASSW WndClass; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpszClassName = a2;
  WndClass.lpfnWndProc = (WNDPROC)CWRLImpWndProc<VirtualDesktopGestureWindow>::s_WndProcBase;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.cbWndExtra = 8;
  WndClass.hCursor = CursorW;
  RegisterClassW(&WndClass);
  LODWORD(v13) = 2;
  LODWORD(v12) = *((_DWORD *)this + 49) - *((_DWORD *)this + 47);
  LODWORD(v11) = *((_DWORD *)this + 48) - *((_DWORD *)this + 46);
  LODWORD(v10) = *((_DWORD *)this + 47);
  LODWORD(v9) = *((_DWORD *)this + 46);
  if ( CreateWindowInBand(
         136315008LL,
         (__int64)a2,
         (__int64)a3,
         2415919104LL,
         v9,
         v10,
         v11,
         v12,
         0LL,
         0LL,
         (__int64)&_ImageBase,
         (__int64)this,
         v13) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5A,
             (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
             v7);
  }
}
