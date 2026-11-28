/*
 * XREFs of ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x180475394
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180051D90 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x180476820 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 * Callees:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x1801C3EE8 (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 */

_BOOL8 __fastcall CSelectionManager::IsSelected(CSelectionManager *this, struct IUnknown *a2)
{
  return (unsigned int)CSelectionManager::_FindSelected(this, a2, 0) != -1;
}
