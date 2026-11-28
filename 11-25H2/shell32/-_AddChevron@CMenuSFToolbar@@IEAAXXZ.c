/*
 * XREFs of ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18057B2E8
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1805794C0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18057A540 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x18057B474 (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x18057C8C0 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18057CEF0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18057D8F4 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18057EFD0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180168D34 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1801C56F0 (-_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180363AB4 (-Release@IBDATA@@QEAAKXZ.c)
 */

void __fastcall CMenuSFToolbar::_AddChevron(CMenuSFToolbar *this)
{
  __int64 v2; // rcx
  int v3; // edi
  IBDATA *v4; // rsi

  if ( (*((_BYTE *)this + 496) & 1) != 0 )
  {
    v2 = *((_QWORD *)this + 52);
    if ( (*(_DWORD *)(v2 + 336) & 0x200000) == 0 && *((_DWORD *)this + 109) == -1 )
    {
      if ( (*((_DWORD *)this + 106) & 0x10000000) == 0 || *(_QWORD *)(v2 + 216) == *(_QWORD *)(v2 + 224) )
        v3 = SendMessageW(*((HWND *)this + 30), 0x418u, 0LL, 0LL);
      else
        v3 = 0;
      v4 = CMenuSFToolbar::_AddOrderItemTB(this, (struct ORDERITEM *)1, v3, 0LL);
      if ( v4 )
      {
        *((_DWORD *)this + 109) = GetButtonCmd(*((HWND *)this + 30), v3);
        IBDATA::Release(v4);
      }
    }
  }
  else if ( *((_QWORD *)this + 69) )
  {
    PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
  }
}
