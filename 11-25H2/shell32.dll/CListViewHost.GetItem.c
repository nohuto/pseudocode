/*
 * XREFs of ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z
 * Callers:
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z
 *     ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 */

__int64 __fastcall CListViewHost::GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  return CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), a2, a3);
}
