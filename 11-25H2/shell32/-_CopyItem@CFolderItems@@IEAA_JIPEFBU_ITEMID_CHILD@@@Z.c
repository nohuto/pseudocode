/*
 * XREFs of ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x1805641E0
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180564250 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 */

ITEMIDLIST *__fastcall CFolderItems::_CopyItem(HDPA *this, int a2, const ITEMIDLIST *a3)
{
  LPITEMIDLIST v5; // rax
  ITEMIDLIST *v6; // rbx

  v5 = ILCloneFirst(a3);
  v6 = v5;
  if ( v5 && DPA_InsertPtr(this[11], a2, v5) == -1 )
  {
    ILFree(v6);
    return 0LL;
  }
  return v6;
}
