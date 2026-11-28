/*
 * XREFs of ?v_ForwardMouseMessage@CMenuStaticToolbar@@MEAAXI_K_J@Z @ 0x180580690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CMenuStaticToolbar::v_ForwardMouseMessage(CMenuStaticToolbar *this, UINT a2, WPARAM a3, int a4)
{
  HWND v4; // rbx
  HWND v7; // rax
  HWND v8; // rdi
  POINT pt; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  v4 = (HWND)*((_QWORD *)this + 39);
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  Rect = 0LL;
  if ( !v4 )
    v4 = (HWND)*((_QWORD *)this + 2);
  GetWindowRect(v4, &Rect);
  if ( PtInRect(&Rect, pt) )
  {
    MapWindowPoints(0LL, v4, &pt, 1u);
    v7 = ChildWindowFromPoint(v4, pt);
    v8 = v7;
    if ( v7 )
      MapWindowPoints(v4, v7, &pt, 1u);
    else
      v8 = v4;
    SendMessageW(v8, a2, a3, LOWORD(pt.x) | (LOWORD(pt.y) << 16));
  }
}
