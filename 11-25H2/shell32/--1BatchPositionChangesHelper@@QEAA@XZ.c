/*
 * XREFs of ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18008288C
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18000CEC0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18000DAEC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18001AAB0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18007E760 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x180081EE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800922B0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18017D870 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801A6430 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801BBE70 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$0 @ 0x1805FDA60 (_CListViewHost--_OnWinIniChange_--_1_--dtor$0.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$0 @ 0x1805FDE24 (_CListViewHost--SetItemCollection_--_1_--dtor$0.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$1 @ 0x180601F78 (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$1.c)
 * Callees:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800828E0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
