/*
 * XREFs of ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z
 * Callees:
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::OnCollectionChanged(__int64 a1, unsigned int a2, int a3)
{
  CListViewHost *v5; // rbx
  void (__fastcall *v6)(CListViewHost *, char); // rax
  void (__fastcall *v7)(CListViewHost *, char); // rdx
  char v9[8]; // [rsp+20h] [rbp-18h] BYREF
  CListViewHost *v10; // [rsp+28h] [rbp-10h] BYREF

  v5 = (CListViewHost *)(a1 - 88);
  *(_WORD *)v9 = 1;
  v10 = 0LL;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)v9,
    (struct IListViewHost *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    1);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v5) )
  {
    CListViewHost::_EnableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    CListViewHost::_AddGroupsToListView((struct IItemCollection **)v5, a2);
  }
  else
  {
    CListViewHost::_DisableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    CListViewHost::_UpdateListViewItemCount((__int64)v5, a2, a3 != 0 ? 1 : 3);
  }
  CListViewHost::_OnCollectionChanged(v5);
  if ( v10 )
  {
    v6 = *(void (__fastcall **)(CListViewHost *, char))(*(_QWORD *)v10 + 48LL);
    v7 = CListViewHost::FinishAndSaveBatchPositionChanges;
    LOBYTE(v7) = v9[0];
    if ( v6 == CListViewHost::FinishAndSaveBatchPositionChanges )
    {
      CListViewHost::FinishAndSaveBatchPositionChanges(v10, v9[0]);
    }
    else
    {
      v6(v10, (char)v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
