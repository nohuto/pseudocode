/*
 * XREFs of ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x18057A250
 * Callers:
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18057E0E0 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z @ 0x18057F630 (-v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z @ 0x180566600 (-OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z.c)
 */

void __fastcall CMenuSFToolbar::NegotiateSize(CMenuSFToolbar *this)
{
  HWND v2; // rcx
  HWND Parent; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this - 18);
  if ( !v2 )
    v2 = (HWND)*((_QWORD *)this - 17);
  Parent = GetParent(v2);
  if ( Parent )
  {
    if ( GetDesktopWindow() != Parent )
    {
      Rect = 0LL;
      GetClientRect(Parent, &Rect);
      CMenuBand::OnPosRectChangeDB((CMenuBand *)(*((_QWORD *)this + 5) + 96LL), &Rect);
    }
  }
}
