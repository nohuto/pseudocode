/*
 * XREFs of ?_RegisterDeskBarClass@CBaseBar@@AEAAXXZ @ 0x180576C00
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x180576730 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBaseBar::_RegisterDeskBarClass(CBaseBar *this)
{
  WNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF

  *(&WndClass.style + 1) = 0;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.style = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 120LL))(this);
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  WndClass.hInstance = g_hinst;
  WndClass.hbrBackground = (HBRUSH)16;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"BaseBar";
  RegisterClassW(&WndClass);
}
