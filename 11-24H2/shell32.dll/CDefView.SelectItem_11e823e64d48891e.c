/*
 * XREFs of ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z
 * Callers:
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z
 */

__int64 __fastcall CDefView::SelectItem(IShellFolder **this, const ITEMIDLIST *a2, int a3)
{
  if ( ((_DWORD)this[111] & 0x40000) != 0 )
  {
    return CDefView::SelectAndPositionItem(this, a2, a3, 0LL);
  }
  else
  {
    return CDefView::_DelaySelectAndPositionItem((CDefView *)this, a2, a3, 0, 0LL);
  }
}
