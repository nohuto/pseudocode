/*
 * XREFs of ?_RegisterDeskBarClass@CBaseBar@@AEAAXXZ
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
