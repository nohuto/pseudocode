/*
 * XREFs of ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18057DB90
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1805794C0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18057A540 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18057BA40 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x18057C8C0 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18057CEF0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18057D8F4 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18057EFD0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x180581CC4 (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 */

void __fastcall CMenuSFToolbar::_RemoveChevron(HWND *this)
{
  WPARAM v1; // rax
  int v3; // eax

  v1 = *((int *)this + 109);
  if ( (_DWORD)v1 != -1 )
  {
    v3 = SendMessageW(this[30], 0x419u, v1, 0LL);
    CSFToolbar::InlineDeleteButton((CSFToolbar *)this, v3);
    *((_DWORD *)this + 109) = -1;
  }
}
