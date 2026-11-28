/*
 * XREFs of ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1801451A0
 * Callers:
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x180144B50 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x180144DB8 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 * Callees:
 *     IListView_GetItemCount @ 0x180081428 (IListView_GetItemCount.c)
 *     IListView_GetSelectedCount @ 0x180145228 (IListView_GetSelectedCount.c)
 *     IListView_IsItemChecked @ 0x1805522D8 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::_GetItemCount(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  unsigned int ItemCount; // esi
  int IsItemChecked; // eax
  unsigned int v9; // ecx

  v2 = 0;
  if ( !a2 )
    return (unsigned int)IListView_GetItemCount(*(_QWORD *)(a1 + 912));
  v4 = a2 - 1;
  if ( !v4 )
    return (unsigned int)IListView_GetSelectedCount(*(_QWORD *)(a1 + 912));
  if ( v4 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 912));
    while ( (--ItemCount & 0x80000000) == 0 )
    {
      IsItemChecked = IListView_IsItemChecked(*(_QWORD *)(a1 + 912), ItemCount);
      v9 = v2 + 1;
      if ( !IsItemChecked )
        v9 = v2;
      v2 = v9;
    }
  }
  return v2;
}
