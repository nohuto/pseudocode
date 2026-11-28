/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1801213FC
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0 @ 0x1805E81FA (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--SetColors_--_1_--dtor$0.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$5 @ 0x1805E820C (_CListViewHost--SetItemCollection_--_1_--dtor$5.c)
 *     _CListViewHost::_GetDisplayInfo_::_1_::dtor$7 @ 0x1805E82D0 (_CListViewHost--_GetDisplayInfo_--_1_--dtor$7.c)
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$1 @ 0x1805E82F4 (_CListViewHost--_OnIdealImageUnavailable_--_1_--dtor$1.c)
 *     _CListViewHost::FinishAndSaveBatchPositionChanges_::_1_::dtor$0 @ 0x1805E87F2 (_CListViewHost--FinishAndSaveBatchPositionChanges_--_1_--dtor$0.c)
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$4 @ 0x1805EB061 (_CListViewHost--ResizeImageListsPerWorkArea_--_1_--dtor$4.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$11 @ 0x1805EB666 (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$11.c)
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0 @ 0x1805EBAE2 (_CListViewHost--_OnFolderFlagsChanged_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
