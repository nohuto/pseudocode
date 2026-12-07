/*
 * XREFs of ?OnContentsChanged@CDefView@@UEAAJH@Z
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 * Callees:
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 */

__int64 __fastcall CDefView::OnContentsChanged(CDefView *this, int a2)
{
  CDefView *v2; // rdi

  v2 = (CDefView *)((char *)this - 344);
  CDefView::_OnContentsChanged((__int64)this - 344, a2 != 0 ? 3 : 1);
  *((_DWORD *)this + 223) = 0;
  CDefView::_SelectDelaySelectedItems(v2, 1);
  return 0LL;
}
