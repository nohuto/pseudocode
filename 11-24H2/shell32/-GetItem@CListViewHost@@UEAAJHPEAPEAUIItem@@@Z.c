/*
 * XREFs of ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x18006BC70
 * Callers:
 *     ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18006BA40 (-Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x18006BB88 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x180154E94 (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CListViewHost::GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  return CListViewHost::_GetItem((CListViewHost *)((char *)this - 72), a2, a3);
}
