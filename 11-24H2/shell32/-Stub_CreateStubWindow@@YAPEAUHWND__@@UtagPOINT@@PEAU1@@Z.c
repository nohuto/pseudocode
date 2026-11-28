/*
 * XREFs of ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x18025FB80
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18025FD10 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18030FF50 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HWND __fastcall Stub_CreateStubWindow(struct tagPOINT a1, HWND a2)
{
  LONG x; // ebx
  unsigned __int16 *v3; // rcx
  int v4; // esi
  HWND Window; // rdi
  LONG y; // [rsp+64h] [rbp-35h]
  WNDCLASSW WndClass; // [rsp+70h] [rbp-29h] BYREF

  y = a1.y;
  x = a1.x;
  *(_QWORD *)&WndClass.style = 0LL;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)StubWndProc;
  WndClass.cbWndExtra = 8;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(0);
  WndClass.lpszClassName = L"StubWindow32";
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  RegisterClassW(&WndClass);
  v4 = (unsigned int)IsBiDiLocalizedSystemEx(v3) != 0 ? 0x400000 : 0;
  Window = SHFusionCreateWindowEx(
             v4 + 0x40000,
             L"StubWindow32",
             &pszStart,
             0,
             x,
             y,
             0,
             0,
             0LL,
             0LL,
             WndClass.hInstance,
             0LL);
  if ( !Window && GetLastError() == 1400 )
    return SHFusionCreateWindowEx(
             v4 + 0x40000,
             L"StubWindow32",
             &pszStart,
             0,
             x,
             y,
             0,
             0,
             0LL,
             0LL,
             WndClass.hInstance,
             0LL);
  return Window;
}
