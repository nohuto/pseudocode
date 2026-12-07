/*
 * XREFs of ??1BatchPositionChangesHelper@@QEAA@XZ
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 *     _CListViewHost::_OnWinIniChange_::_1_::dtor$0
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$1
 *     _CListViewHost::SetItemCollection_::_1_::dtor$0
 * Callees:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall BatchPositionChangesHelper::~BatchPositionChangesHelper(BatchPositionChangesHelper *this)
{
  BatchPositionChangesHelper *v1; // rdx
  __int64 *v2; // rbx
  CListViewHost *v3; // rcx
  void (__fastcall *v4)(CListViewHost *, char); // rax

  v1 = this;
  v2 = (__int64 *)((char *)this + 8);
  v3 = (CListViewHost *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(CListViewHost *, char))(*(_QWORD *)v3 + 48LL);
    LOBYTE(v1) = *(_BYTE *)v1;
    if ( v4 == CListViewHost::FinishAndSaveBatchPositionChanges )
    {
      CListViewHost::FinishAndSaveBatchPositionChanges(v3, (char)v1);
    }
    else
    {
      v4(v3, (char)v1);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
}
