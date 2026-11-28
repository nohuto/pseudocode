/*
 * XREFs of ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x18006A540
 * Callers:
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x180068920 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDSA@H@@@Z @ 0x18006A158 (-_GetItemIndexArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDS.c)
 * Callees:
 *     IListView_GetSelectedCount @ 0x18006A5C8 (IListView_GetSelectedCount.c)
 *     IListView_GetItemCount @ 0x18006ABA4 (IListView_GetItemCount.c)
 *     IListView_IsItemChecked @ 0x180541D18 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::_GetItemCount(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  unsigned int ItemCount; // esi
  int IsItemChecked; // eax
  unsigned int v10; // ecx

  v3 = 0;
  if ( !(_DWORD)a2 )
    return (unsigned int)IListView_GetItemCount(*(_QWORD *)(a1 + 912), a2, a3);
  v5 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v5 )
    return (unsigned int)IListView_GetSelectedCount(*(_QWORD *)(a1 + 912));
  if ( (_DWORD)v5 == 1 )
  {
    ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 912), v5, a3);
    while ( (--ItemCount & 0x80000000) == 0 )
    {
      IsItemChecked = IListView_IsItemChecked(*(_QWORD *)(a1 + 912), ItemCount);
      v10 = v3 + 1;
      if ( !IsItemChecked )
        v10 = v3;
      v3 = v10;
    }
  }
  return v3;
}
