/*
 * XREFs of ?_PaintErrMsg@CDefView@@AEAAXPEAUHWND__@@@Z @ 0x1802F77F0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CDefView::_PaintErrMsg(CDefView *this, HWND a2)
{
  HDC v3; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-78h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-68h] BYREF

  memset_0(&Paint, 0, sizeof(Paint));
  v3 = BeginPaint(a2, &Paint);
  Rect = 0LL;
  GetClientRect(a2, &Rect);
  DrawEdge(v3, &Rect, 0xAu, 0x380Fu);
  EndPaint(a2, &Paint);
}
