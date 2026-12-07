/*
 * XREFs of IListView_GetItemCount
 * Callers:
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 *     ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z
 *     ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IListView_GetItemCount(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 120LL))(a1, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
