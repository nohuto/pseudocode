/*
 * XREFs of ?_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z @ 0x1801D1A00
 * Callers:
 *     ?SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z @ 0x1801D18F0 (-SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z.c)
 *     ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CC8B0 (-v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CExplorerBrowser::_SetViewRectAdjustForWrapper(CExplorerBrowser *this, const struct tagRECT *a2)
{
  HWND v4; // rcx
  LONG WindowLongW; // ebx
  LONG v6; // eax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v4 = (HWND)*((_QWORD *)this + 35);
  Rect = *a2;
  WindowLongW = GetWindowLongW(v4, -16);
  v6 = GetWindowLongW(*((HWND *)this + 35), -20);
  AdjustWindowRectEx(&Rect, WindowLongW, 0, v6);
  *((_DWORD *)this + 95) = 0;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 97) = Rect.top + 2 * (a2->bottom - a2->top) - Rect.bottom;
  *((_DWORD *)this + 96) = Rect.left + 2 * (a2->right - a2->left) - Rect.right;
}
