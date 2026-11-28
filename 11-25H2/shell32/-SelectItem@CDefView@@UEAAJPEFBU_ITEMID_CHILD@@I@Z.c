/*
 * XREFs of ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18015EEE0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18015ED68 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 * Callees:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18015EF18 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::SelectItem(CDefView *this, const ITEMIDLIST *a2, unsigned int a3)
{
  if ( (*((_DWORD *)this + 222) & 0x40000) != 0 )
    return CDefView::SelectAndPositionItem(this, a2, a3, 0LL);
  else
    return CDefView::_DelaySelectAndPositionItem(this, a2, a3, 0, 0LL);
}
