/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x18006B1EC
 * Callers:
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x180069184 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x18006AE40 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     DSA_EnumCallback @ 0x180035AC4 (DSA_EnumCallback.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    DSA_DeleteAllItems(v2);
}
