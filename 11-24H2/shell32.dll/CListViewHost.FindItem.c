/*
 * XREFs of ?FindItem@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z
 */

// attributes: thunk
__int64 __fastcall CListViewHost::FindItem(CListViewHost *this, struct IItem *a2, struct tagLCITEM *a3)
{
  return CListViewHost::FindItemAndIndex(this, a2, a3);
}
