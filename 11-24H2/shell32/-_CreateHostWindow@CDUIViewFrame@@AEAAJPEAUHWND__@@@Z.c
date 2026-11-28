/*
 * XREFs of ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z @ 0x1804240B8
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180423980 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_CreateHostWindow(CDUIViewFrame *this, HWND a2)
{
  unsigned int v2; // esi
  HWND Window; // rax
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-19h] BYREF

  v2 = 0;
  WndClass.lpfnWndProc = (WNDPROC)CDUIViewFrame::_DUIHostWndProc;
  WndClass.hInstance = g_hinst;
  *(_QWORD *)&WndClass.style = 0LL;
  *(_QWORD *)&WndClass.cbClsExtra = 0LL;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = L"DUIViewWndClassName";
  RegisterClassW(&WndClass);
  Rect = 0LL;
  GetClientRect(a2, &Rect);
  Window = SHFusionCreateWindowEx(
             0x10000u,
             L"DUIViewWndClassName",
             0LL,
             0x42000000u,
             Rect.left,
             Rect.top,
             Rect.right,
             Rect.bottom,
             a2,
             0LL,
             g_hinst,
             this);
  *((_QWORD *)this + 12) = Window;
  if ( !Window )
    return (unsigned int)ResultFromLastError();
  return v2;
}
