/*
 * XREFs of ?OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180469C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CListViewHost::OnItemTranslated(CSelectionManager **this, struct IItem *a2, struct IItem *a3)
{
  return CListViewHost::OnItemMoved(this, a2, a3);
}
