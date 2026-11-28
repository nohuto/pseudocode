/*
 * XREFs of ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18006A610
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180469A80 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180035950 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180038710 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800672A8 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800674AC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180068BA8 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180068EB8 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x180069E30 (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x180069E98 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006A8D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006AB38 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18006ABE0 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006B848 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A7AEC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A87FC (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     IListView_GetGroupCount @ 0x18022F9A8 (IListView_GetGroupCount.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18046CF6C (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::OnItemsAdded(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  unsigned int v7; // r15d
  CListViewHost *v9; // rbx
  int v10; // edi
  int *v11; // r14
  int v12; // r14d
  unsigned int v13; // ebp
  int inserted; // eax
  _DWORD *v15; // rcx
  int v16; // r12d
  int i; // r14d
  int v18; // eax
  unsigned int *ItemPtr; // rax
  unsigned int *v20; // r13
  __int16 v22; // [rsp+20h] [rbp-48h] BYREF
  __int64 v23; // [rsp+28h] [rbp-40h]

  v7 = a2;
  v9 = (CListViewHost *)(a1 - 88);
  v10 = 0;
  v22 = 0;
  v23 = 0LL;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v22,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v9) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v9);
    CListViewHost::_ClearVisibleItemCache(v9);
    v11 = *(int **)(a1 + 88);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 824))
      && a3 <= v12
      && IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 848)) == v12 + a4 )
    {
      CListViewHost::_SetRedraw(v9, 0);
      v13 = a3 + a4;
      while ( a3 < v13 )
      {
        inserted = CListViewHost::_InsertGroup(v9, v7, a3++);
        if ( inserted < 0 )
        {
          CListViewHost::_ClearGroupsFromListView(v9);
          break;
        }
      }
      CListViewHost::_UpdateListViewItemCount(v9, v7, 3LL);
      CListViewHost::_SetRedraw(v9, 1);
    }
    else
    {
      CListViewHost::_AddGroupsToListView((struct IItemCollection **)v9, v7);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView(v9);
    v15 = *(_DWORD **)(a1 + 72);
    if ( v15 && *v15 )
    {
      v16 = *v15 + *(_DWORD *)(a1 + 80) - 1;
      if ( a3 <= v16 )
      {
        v10 = 1;
        for ( i = *v15 + *(_DWORD *)(a1 + 80) - 1; ; --i )
        {
          v18 = *(_DWORD *)(a1 + 80);
          if ( a3 > v18 )
            v18 = a3;
          if ( i < v18 )
            break;
          ItemPtr = (unsigned int *)DSA_GetItemPtr(*(HDSA *)(a1 + 72), i - *(_DWORD *)(a1 + 80));
          v20 = ItemPtr;
          if ( i + a4 >= v16 )
          {
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
          }
          else
          {
            *(_OWORD *)DSA_GetItemPtr(*(HDSA *)(a1 + 72), i + a4 - *(_DWORD *)(a1 + 80)) = *(_OWORD *)ItemPtr;
            *(_OWORD *)v20 = 0LL;
          }
        }
        v7 = a2;
      }
      CListViewHost::_PruneVirtualizedItems(v9);
    }
    CListViewHost::_UpdateListViewItemCount(v9, v7, (unsigned int)(v10 + 2));
  }
  CListViewHost::_SyncSelectionIndices(v9);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v22);
  return 0LL;
}
