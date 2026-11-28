/*
 * XREFs of ??1SearchHistoryResultItem@CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x18022D88C
 * Callers:
 *     _CThumbnailLookupTable::_CreateAggregateImageList_::_1_::dtor$0 @ 0x1805E8C59 (_CThumbnailLookupTable--_CreateAggregateImageList_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_CreateAndSetPerfectCallback_::_1_::dtor$0 @ 0x1805E9413 (_CThumbnailLookupTable--_CreateAndSetPerfectCallback_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_ResetImage_::_1_::dtor$0 @ 0x1805E9425 (_CThumbnailLookupTable--_ResetImage_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_ReplaceAggregated_::_1_::dtor$0 @ 0x1805E9449 (_CThumbnailLookupTable--_ReplaceAggregated_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL_::_1_::dtor$0 @ 0x1805E945B (_CThumbnailLookupTable--_RemoveThumbnailCallbackFromAggregateIL_--_1_--dtor$0.c)
 *     _CreatePerfectIconList_::_1_::dtor$3 @ 0x1805EB520 (_CreatePerfectIconList_--_1_--dtor$3.c)
 *     _CRunDlg::CRunDlg_::_1_::dtor$2 @ 0x1805EE4D0 (_CRunDlg--CRunDlg_--_1_--dtor$2.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$4 @ 0x1805F4F16 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$4.c)
 *     _CLibrariesTransfer::CopyItem_::_1_::dtor$1 @ 0x1805F52D0 (_CLibrariesTransfer--CopyItem_--_1_--dtor$1.c)
 *     _CMountPoint::_NotifyPreparingEject_::_1_::dtor$0 @ 0x1805F534E (_CMountPoint--_NotifyPreparingEject_--_1_--dtor$0.c)
 *     _CMountPoint::_EnumVolumes_::_1_::dtor$0 @ 0x1805F5360 (_CMountPoint--_EnumVolumes_--_1_--dtor$0.c)
 *     _CMountPoint::_RegisterThreadProc_::_1_::dtor$0 @ 0x1805F5372 (_CMountPoint--_RegisterThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSearchHistorySuggestionsTask::SearchHistoryResultItem::~SearchHistoryResultItem(__int64 *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(this);
}
