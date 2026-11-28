/*
 * XREFs of ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A87FC
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800675D0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180068C60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18006A610 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A5C40 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800A7E50 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BA120 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800C9CFC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180185490 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801AC960 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C1C50 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$0 @ 0x1805E81D2 (_CListViewHost--_OnWinIniChange_--_1_--dtor$0.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$0 @ 0x1805E8242 (_CListViewHost--SetItemCollection_--_1_--dtor$0.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$1 @ 0x1805EB63E (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$1.c)
 * Callees:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A8850 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall BatchPositionChangesHelper::~BatchPositionChangesHelper(BatchPositionChangesHelper *this)
{
  BatchPositionChangesHelper *v1; // rdx
  __int64 *v2; // rbx
  CListViewHost *v3; // rcx
  void (__fastcall *v4)(CListViewHost *__hidden, bool); // rax

  v1 = this;
  v2 = (__int64 *)((char *)this + 8);
  v3 = (CListViewHost *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(CListViewHost *__hidden, bool))(*(_QWORD *)v3 + 48LL);
    LOBYTE(v1) = *(_BYTE *)v1;
    if ( v4 == CListViewHost::FinishAndSaveBatchPositionChanges )
      CListViewHost::FinishAndSaveBatchPositionChanges(v3, (bool)v1);
    else
      v4(v3, (bool)v1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
}
