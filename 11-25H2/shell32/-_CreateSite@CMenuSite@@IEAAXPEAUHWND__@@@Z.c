/*
 * XREFs of ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x18056EE9C
 * Callers:
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x18056EC30 (-SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18019BB44 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CMenuSite::_CreateSite(CMenuSite *this, HWND a2)
{
  HWND *v2; // rdi
  WNDCLASSW WndClass; // [rsp+60h] [rbp-78h] BYREF

  v2 = (HWND *)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    *(_QWORD *)&WndClass.style = 0LL;
    WndClass.cbClsExtra = 0;
    WndClass.hIcon = 0LL;
    WndClass.lpszMenuName = 0LL;
    WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
    WndClass.cbWndExtra = 8;
    WndClass.hInstance = g_hinst;
    WndClass.hbrBackground = (HBRUSH)5;
    WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    WndClass.lpszClassName = L"MenuSite";
    RegisterClassW(&WndClass);
    *v2 = SHFusionCreateWindow(
            L"MenuSite",
            0LL,
            0x50000000u,
            0,
            0,
            0,
            0,
            a2,
            0LL,
            g_hinst,
            (LPVOID)(((unsigned __int64)this + 56) & -(__int64)(this != 0LL)));
  }
}
