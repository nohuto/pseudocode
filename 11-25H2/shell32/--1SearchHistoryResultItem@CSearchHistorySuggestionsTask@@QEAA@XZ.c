/*
 * XREFs of ??1SearchHistoryResultItem@CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x18022A2CC
 * Callers:
 *     _CThumbnailLookupTable::_CreateAggregateImageList_::_1_::dtor$0 @ 0x1805FDC2C (_CThumbnailLookupTable--_CreateAggregateImageList_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_CreateAndSetPerfectCallback_::_1_::dtor$0 @ 0x1805FEA7A (_CThumbnailLookupTable--_CreateAndSetPerfectCallback_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_ResetImage_::_1_::dtor$0 @ 0x1805FEA8C (_CThumbnailLookupTable--_ResetImage_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_ReplaceAggregated_::_1_::dtor$0 @ 0x1805FEAB0 (_CThumbnailLookupTable--_ReplaceAggregated_--_1_--dtor$0.c)
 *     _CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL_::_1_::dtor$0 @ 0x1805FEAC2 (_CThumbnailLookupTable--_RemoveThumbnailCallbackFromAggregateIL_--_1_--dtor$0.c)
 *     _CreatePerfectIconList_::_1_::dtor$3 @ 0x180601E5A (_CreatePerfectIconList_--_1_--dtor$3.c)
 *     _CRunDlg::CRunDlg_::_1_::dtor$2 @ 0x180604EB5 (_CRunDlg--CRunDlg_--_1_--dtor$2.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$4 @ 0x18060C2C8 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$4.c)
 *     _CLibrariesTransfer::CopyItem_::_1_::dtor$1 @ 0x18060CB47 (_CLibrariesTransfer--CopyItem_--_1_--dtor$1.c)
 *     _CMountPoint::_NotifyPreparingEject_::_1_::dtor$0 @ 0x18060CC3A (_CMountPoint--_NotifyPreparingEject_--_1_--dtor$0.c)
 *     _CMountPoint::_EnumVolumes_::_1_::dtor$0 @ 0x18060CC4C (_CMountPoint--_EnumVolumes_--_1_--dtor$0.c)
 *     _CMountPoint::_RegisterThreadProc_::_1_::dtor$0 @ 0x18060CC5E (_CMountPoint--_RegisterThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSearchHistorySuggestionsTask::SearchHistoryResultItem::~SearchHistoryResultItem(__int64 *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(this);
}
