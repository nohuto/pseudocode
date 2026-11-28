/*
 * XREFs of ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18056BF98
 * Callers:
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180569F80 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x18056C300 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x18056C7F0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18056DE90 (-v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 *     ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18056F020 (-v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z.c)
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
