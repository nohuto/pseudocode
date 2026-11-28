/*
 * XREFs of ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18057B3E0
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1805794C0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18057A540 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x18057B474 (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x18057C8C0 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18057CEF0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18057EFD0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180168D34 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1801C56F0 (-_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180363AB4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ @ 0x18057C450 (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ.c)
 */

void __fastcall CMenuSFToolbar::_AddNSSeparator(HWND *this)
{
  int NSSeparatorPlacement; // eax
  int v3; // edi
  IBDATA *v4; // rsi

  if ( this[35] )
  {
    if ( *((_DWORD *)this + 134) == -1 && ((_DWORD)this[53] & 0x200) != 0 )
    {
      NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement((CMenuSFToolbar *)this);
      v3 = NSSeparatorPlacement;
      if ( NSSeparatorPlacement > 0 && NSSeparatorPlacement < *(_DWORD *)this[35] )
      {
        v4 = CMenuSFToolbar::_AddOrderItemTB((CMenuSFToolbar *)this, (struct ORDERITEM *)2, NSSeparatorPlacement, 0LL);
        if ( v4 )
        {
          *((_DWORD *)this + 134) = GetButtonCmd(this[30], v3);
          IBDATA::Release(v4);
        }
      }
    }
  }
}
