/*
 * XREFs of ?v_ForwardMouseMessage@CMenuToolbarBase@@UEAAXI_K_J@Z @ 0x180577F60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CMenuToolbarBase::v_ForwardMouseMessage(CMenuToolbarBase *this, UINT a2, WPARAM a3, int a4)
{
  HWND v6; // rcx
  POINT pt; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  pt.x = (__int16)a4;
  v6 = (HWND)*((_QWORD *)this + 2);
  pt.y = SHIWORD(a4);
  Rect = 0LL;
  GetWindowRect(v6, &Rect);
  if ( PtInRect(&Rect, pt) )
  {
    ScreenToClient(*((HWND *)this + 2), &pt);
    SendMessageW(*((HWND *)this + 2), a2, a3, LOWORD(pt.x) | (LOWORD(pt.y) << 16));
  }
}
