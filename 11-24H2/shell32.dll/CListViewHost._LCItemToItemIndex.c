/*
 * XREFs of ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z
 * Callers:
 *     ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z
 *     ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 */

__int64 __fastcall CListViewHost::_LCItemToItemIndex(CListViewHost *this, struct IItem **a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a2 && *a2 )
  {
    if ( *((_DWORD *)a2 + 2) == -1 )
    {
      return CListViewHost::ItemToListViewIndex(this, *a2);
    }
    else
    {
      return *((unsigned int *)a2 + 2);
    }
  }
  return result;
}
