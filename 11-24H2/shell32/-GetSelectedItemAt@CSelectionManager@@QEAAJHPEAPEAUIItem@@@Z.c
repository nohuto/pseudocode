/*
 * XREFs of ?GetSelectedItemAt@CSelectionManager@@QEAAJHPEAPEAUIItem@@@Z @ 0x180067E68
 * Callers:
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x180069184 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSelectionManager::GetSelectedItemAt(HDSA *this, int a2, struct IItem **a3)
{
  unsigned int v4; // ebx
  _QWORD *ItemPtr; // rax

  *a3 = 0LL;
  v4 = -2147467259;
  ItemPtr = DSA_GetItemPtr(this[2], a2);
  if ( ItemPtr )
    return (**(unsigned int (__fastcall ***)(_QWORD, GUID *, struct IItem **))*ItemPtr)(
             *ItemPtr,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  return v4;
}
