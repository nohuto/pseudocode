/*
 * XREFs of ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x1800A5BF0
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006A8D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A5C40 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800A5E68 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnContentsChanged(CDefView *this, int a2)
{
  CDefView *v2; // rdi

  v2 = (CDefView *)((char *)this - 344);
  CDefView::_OnContentsChanged((char *)this - 344, a2 != 0 ? 3 : 1);
  *((_DWORD *)this + 223) = 0;
  CDefView::_SelectDelaySelectedItems(v2, 1);
  return 0LL;
}
