/*
 * XREFs of ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006A8D4
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180068C60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180068EB8 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18006A610 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800940A0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800A7A00 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18046D40C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180038710 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180067ABC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006AB38 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IListView_GetItemCount @ 0x18006ABA4 (IListView_GetItemCount.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x1800A5BF0 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x18046E02C (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_UpdateListViewItemCount(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r15
  int v4; // edi
  int v6; // r14d
  int ItemCount; // edi
  bool v8; // zf
  __int64 result; // rax
  CDefView *v10; // rcx
  int (***v11)(CDefView *__hidden, const struct _GUID *, void **); // r9
  int (*v12)(CDefView *__hidden, const struct _GUID *, void **); // rax
  CDefView *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int *v17; // rsi
  unsigned int v18; // esi
  unsigned int i; // edi
  unsigned int *v20; // rax
  unsigned int v21; // esi
  unsigned int j; // edi
  PVOID ItemPtr; // rax
  unsigned int ItemCountCached; // [rsp+20h] [rbp-20h] BYREF
  CDefView *v25; // [rsp+28h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  *(_DWORD *)(a1 + 920) = 1;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)a1);
  *(_DWORD *)(a1 + 928) = v4;
  ItemCountCached = 0;
  if ( (*(_DWORD *)(a1 + 888) & 0x200) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 1120);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &ItemCountCached);
      v17 = *(unsigned int **)(a1 + 176);
      if ( v17 )
      {
        v18 = *v17;
        for ( i = 0; i < v18; ++i )
          CListViewHost::_UpdateGroupUI((CListViewHost *)a1, i, 0);
      }
    }
    else
    {
      v20 = *(unsigned int **)(a1 + 176);
      if ( v20 )
      {
        v21 = *v20;
        for ( j = 0; j < v21; ++j )
        {
          ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 176), j);
          ItemCountCached += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
          CListViewHost::_UpdateGroupUI((CListViewHost *)a1, j, 0);
        }
      }
    }
  }
  else
  {
    ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 936));
  }
  ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 912), a2, a3);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 128LL))(
    *(_QWORD *)(a1 + 912),
    ItemCountCached,
    (v6 ^ 1u) + 2);
  if ( ItemCount != ItemCountCached )
    *(_BYTE *)(a1 + 794) = 1;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)a1) )
  {
    v8 = ItemCountCached != 0;
    goto LABEL_9;
  }
  if ( (v3 & 2) == 0 )
  {
    v8 = ItemCount == ItemCountCached;
LABEL_9:
    if ( v8 )
      goto LABEL_10;
  }
  v10 = 0LL;
  v25 = 0LL;
  v11 = *(int (****)(CDefView *__hidden, const struct _GUID *, void **))(a1 + 152);
  if ( v11 )
  {
    v12 = **v11;
    v13 = *(CDefView **)(a1 + 152);
    v14 = v12 == CDefView::QueryInterface
        ? CDefView::QueryInterface(v13, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, (void **)&v25)
        : ((__int64 (__fastcall *)(CDefView *, GUID *, CDefView **))v12)(
            v13,
            &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec,
            &v25);
    v10 = v25;
    if ( v14 >= 0 )
    {
      v15 = *(unsigned int *)(*(_QWORD *)(a1 + 896) + 60LL);
      if ( *(__int64 (__fastcall **)(CDefView *__hidden, int))(*(_QWORD *)v25 + 168LL) == CDefView::OnContentsChanged )
        CDefView::OnContentsChanged(v25, v15);
      else
        (*(void (__fastcall **)(CDefView *, __int64))(*(_QWORD *)v25 + 168LL))(v25, v15);
      v10 = v25;
    }
  }
  if ( v10 )
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_10:
  result = *(_QWORD *)(a1 + 896);
  *(_DWORD *)(result + 60) = 0;
  return result;
}
