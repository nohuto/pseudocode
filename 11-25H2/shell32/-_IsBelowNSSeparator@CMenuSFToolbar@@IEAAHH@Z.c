/*
 * XREFs of ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18057C558
 * Callers:
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18057A540 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x18057C8C0 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x18057CDB0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18057E450 (-v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 *     ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18057F5E0 (-v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMenuSFToolbar::_IsBelowNSSeparator(HWND *this, int a2)
{
  WPARAM v2; // rax
  int v4; // ecx
  bool result; // al

  v2 = *((int *)this + 134);
  result = (_DWORD)v2 != -1 && (v4 = SendMessageW(this[30], 0x419u, v2, 0LL), v4 >= 0) && a2 >= v4;
  return result;
}
