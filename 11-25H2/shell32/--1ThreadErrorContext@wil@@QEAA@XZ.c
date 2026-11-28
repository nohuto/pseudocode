/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x18011AFB8
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors_::_1_::dtor$0 @ 0x1805FDA9A (_Microsoft--Windows--FileExplorer--Banners--BannerKFM--SetColors_--_1_--dtor$0.c)
 *     _CListViewHost::_GetDisplayInfo_::_1_::dtor$7 @ 0x1805FF080 (_CListViewHost--_GetDisplayInfo_--_1_--dtor$7.c)
 *     _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$1 @ 0x1805FF092 (_CListViewHost--_OnIdealImageUnavailable_--_1_--dtor$1.c)
 *     _CListViewHost::FinishAndSaveBatchPositionChanges_::_1_::dtor$0 @ 0x1805FF180 (_CListViewHost--FinishAndSaveBatchPositionChanges_--_1_--dtor$0.c)
 *     _CAutoComplete::_OnListViewCreate_::_1_::dtor$0 @ 0x1805FFE34 (_CAutoComplete--_OnListViewCreate_--_1_--dtor$0.c)
 *     _CListViewHost::ResizeImageListsPerWorkArea_::_1_::dtor$4 @ 0x180601965 (_CListViewHost--ResizeImageListsPerWorkArea_--_1_--dtor$4.c)
 *     _CListViewHost::SetItemCollection_::_1_::dtor$5 @ 0x180601989 (_CListViewHost--SetItemCollection_--_1_--dtor$5.c)
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$11 @ 0x180601FA0 (_CListViewHost--PositionSelectedItemsFromMove_--_1_--dtor$11.c)
 *     _CListViewHost::_OnFolderFlagsChanged_::_1_::dtor$0 @ 0x18060242E (_CListViewHost--_OnFolderFlagsChanged_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
