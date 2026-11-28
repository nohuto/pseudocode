/*
 * XREFs of ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180475AC0 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800644B0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180067270 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x18007DA24 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18007EF24 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x1800810AC (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180081114 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180081158 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180081550 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180081608 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081B7C (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18008288C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800929B8 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1801CED48 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetGroupCount @ 0x18022C4F8 (IListView_GetGroupCount.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x180479B54 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 *     IListView_GetItemState @ 0x180552288 (IListView_GetItemState.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::OnItemsDeleted(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  unsigned int v7; // r13d
  CListViewHost *v9; // rbx
  int v10; // edi
  int *v11; // rsi
  int v12; // esi
  unsigned int *v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // esi
  int v16; // eax
  unsigned int i; // esi
  _DWORD *v18; // rax
  signed int v19; // esi
  signed int v20; // r12d
  signed int v21; // r13d
  unsigned int *ItemPtr; // r14
  __int16 v24; // [rsp+30h] [rbp-48h] BYREF
  __int64 v25; // [rsp+38h] [rbp-40h]

  v7 = a2;
  v9 = (CListViewHost *)(a1 - 88);
  v10 = 0;
  v24 = 0;
  v25 = 0LL;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v24,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  if ( !(unsigned int)CListViewHost::_IsCollectionGrouped(v9) || a5 != 2 )
  {
    CListViewHost::_DisableGroupView(v9);
    for ( i = a3; (int)i < a4; ++i )
    {
      if ( (unsigned int)IListView_GetItemState(*(_QWORD *)(a1 + 824)) )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 824) + 160LL))(
          *(_QWORD *)(a1 + 824),
          i,
          0xFFFFFFFFLL,
          2LL,
          0);
    }
    v18 = *(_DWORD **)(a1 + 72);
    if ( !v18 || !*v18 )
      goto LABEL_35;
    v19 = *(_DWORD *)(a1 + 80);
    v20 = v19 + *v18 - 1;
    if ( (int)a3 <= v20 )
    {
      v10 = 1;
      if ( (int)a3 > v19 )
      {
        v19 = a3;
        goto LABEL_28;
      }
      if ( v19 <= v20 )
      {
LABEL_28:
        v21 = a3 + a4;
        do
        {
          ItemPtr = (unsigned int *)DSA_GetItemPtr(*(HDSA *)(a1 + 72), v19 - *(_DWORD *)(a1 + 80));
          if ( v19 >= v21 && v19 - a4 >= *(_DWORD *)(a1 + 80) )
          {
            *(_OWORD *)DSA_GetItemPtr(*(HDSA *)(a1 + 72), v19 - *(_DWORD *)(a1 + 80) - a4) = *(_OWORD *)ItemPtr;
            *(_OWORD *)ItemPtr = 0LL;
          }
          CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
          ++v19;
        }
        while ( v19 <= v20 );
        v7 = a2;
      }
    }
    CListViewHost::_PruneVirtualizedItems(v9);
LABEL_35:
    CListViewHost::_UpdateListViewItemCount((__int64)v9, v7, (unsigned int)(v10 + 2));
    goto LABEL_36;
  }
  CListViewHost::_EnableGroupView(v9);
  CListViewHost::_ClearVisibleItemCache(v9);
  v11 = *(int **)(a1 + 88);
  if ( v11 )
    v12 = *v11;
  else
    v12 = 0;
  if ( v12 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 824))
    && ((v13 = *(unsigned int **)(a1 + 88)) == 0LL ? (v14 = 0) : (v14 = *v13),
        a3 < v14 && (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 848)) == v12 - a4) )
  {
    CListViewHost::_SetRedraw(v9, 0);
    v15 = a3 + a4 - 1;
    while ( v15 >= a3 )
    {
      v16 = CListViewHost::_RemoveGroup(v9, v15--);
      if ( v16 < 0 )
      {
        CListViewHost::_ClearGroupsFromListView(v9);
        break;
      }
    }
    CListViewHost::_UpdateListViewItemCount((__int64)v9, v7, 3LL);
    CListViewHost::_SetRedraw(v9, 1);
  }
  else
  {
    CListViewHost::_AddGroupsToListView((struct IItemCollection **)v9, v7);
  }
LABEL_36:
  CListViewHost::_SyncSelectionIndices((CSelectionManager **)v9);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v24);
  return 0LL;
}
