/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800B907C
 * Callers:
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1800B8C08 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800B8CD0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     DSA_EnumCallback @ 0x180064624 (DSA_EnumCallback.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    DSA_DeleteAllItems(v2);
}
