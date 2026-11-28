/*
 * XREFs of ??1CSearchHistoryString@@QEAA@XZ @ 0x18052A570
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052AC28 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x18052B360 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$1 @ 0x1805F4F04 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$1.c)
 *     _CSearchHistoryStoreEntryTask::InternalResumeRT_::_1_::dtor$0 @ 0x1805F4F28 (_CSearchHistoryStoreEntryTask--InternalResumeRT_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CSearchHistoryString::~CSearchHistoryString(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 1);
  CoTaskMemFree(*this);
}
