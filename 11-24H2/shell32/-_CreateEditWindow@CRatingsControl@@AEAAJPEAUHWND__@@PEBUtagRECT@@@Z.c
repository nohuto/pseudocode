/*
 * XREFs of ?_CreateEditWindow@CRatingsControl@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18041C908
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x18041B590 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CRatingsControl::_CreateEditWindow(CRatingsControl *this, HWND a2, const struct tagRECT *a3)
{
  unsigned int v3; // r14d
  HWND Window; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-29h] BYREF

  v3 = 0;
  WndClass.cbWndExtra = 8;
  *(_QWORD *)&WndClass.style = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)CRatingsControl::s_EditWindowProc;
  WndClass.hInstance = g_hinst;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.hbrBackground = 0LL;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"RatingsControl";
  RegisterClassW(&WndClass);
  Window = SHFusionCreateWindowEx(
             0,
             L"RatingsControl",
             0LL,
             0x50000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             (HMENU)0x100,
             g_hinst,
             this);
  *((_QWORD *)this + 20) = Window;
  if ( !Window )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
