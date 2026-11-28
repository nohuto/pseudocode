/*
 * XREFs of ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x1801DCF14
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x1801DDE4C (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

__int64 __fastcall BadgeWindow::EnsureWindow(BadgeWindow *this)
{
  HCURSOR CursorW; // rax
  __int64 v3; // rcx
  signed int Error; // eax
  unsigned int v5; // ebx
  _QWORD v7[4]; // [rsp+78h] [rbp-19h] BYREF
  WNDCLASSEXW v8; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  int v10; // [rsp+F8h] [rbp+67h] BYREF

  if ( *((_QWORD *)this + 3) )
    return 0LL;
  v8.cbSize = 80;
  memset_0(&v8.style, 0, 0x4CuLL);
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F86);
  v8.cbWndExtra = 8;
  v8.hCursor = CursorW;
  v8.hInstance = (HINSTANCE)&_ImageBase;
  v8.lpfnWndProc = (WNDPROC)CWRLImpWndProc<BadgeWindow>::s_WndProcBase;
  v8.lpszClassName = (LPCWSTR)L"BadgeWindow";
  RegisterClassExW(&v8);
  CreateWindowInBand(
    134217864LL,
    L"BadgeWindow",
    L"BadgeWindow",
    0x80000000LL,
    0,
    0,
    0,
    0,
    0LL,
    0LL,
    &_ImageBase,
    this,
    5);
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    v10 = 1;
    v7[1] = &v10;
    v7[0] = 13LL;
    v7[2] = 4LL;
    SetWindowCompositionAttribute(v3, v7);
    return 0LL;
  }
  Error = ResultFromKnownLastError();
  v5 = Error;
  if ( Error < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15E,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)Error);
  return v5;
}
