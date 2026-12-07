/*
 * XREFs of ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ
 * Callers:
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ
 *     ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z
 * Callees:
 *     ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CMenuSFToolbar::NegotiateSize(CMenuSFToolbar *this)
{
  HWND v2; // rcx
  HWND Parent; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this - 18);
  if ( !v2 )
  {
    v2 = (HWND)*((_QWORD *)this - 17);
  }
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
