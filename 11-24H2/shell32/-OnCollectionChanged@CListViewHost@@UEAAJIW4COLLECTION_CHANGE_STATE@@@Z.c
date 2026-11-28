/*
 * XREFs of ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800A7A00
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18015D9E4 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1801CB490 (-OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x180038710 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180068BA8 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180068EB8 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x180069E30 (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006A8D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006B848 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A7AEC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A8850 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800A89E4 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::OnCollectionChanged(__int64 a1, unsigned int a2, int a3)
{
  CListViewHost *v5; // rbx
  void (__fastcall *v6)(CListViewHost *__hidden, bool); // rax
  void (__fastcall *v7)(CListViewHost *__hidden, bool); // rdx
  bool v9[8]; // [rsp+20h] [rbp-18h] BYREF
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
    v6 = *(void (__fastcall **)(CListViewHost *__hidden, bool))(*(_QWORD *)v10 + 48LL);
    v7 = CListViewHost::FinishAndSaveBatchPositionChanges;
    LOBYTE(v7) = v9[0];
    if ( v6 == CListViewHost::FinishAndSaveBatchPositionChanges )
      CListViewHost::FinishAndSaveBatchPositionChanges(v10, v9[0]);
    else
      v6(v10, (bool)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
