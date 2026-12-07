/*
 * XREFs of ??1CSearchHistoryString@@QEAA@XZ
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ
 *     _CSearchHistoryStoreEntryTask::InternalResumeRT_::_1_::dtor$0
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$1
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 */

void __fastcall CSearchHistoryString::~CSearchHistoryString(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 1);
  CoTaskMemFree(*this);
}
