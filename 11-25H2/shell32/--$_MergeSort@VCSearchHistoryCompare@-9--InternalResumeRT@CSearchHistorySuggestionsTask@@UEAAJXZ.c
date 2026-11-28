/*
 * XREFs of ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18053A7E4
 * Callers:
 *     ??$SortEx@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAJAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@Z @ 0x18053A740 (--$SortEx@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@-$.c)
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18053A7E4 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18053A7E4 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ??$_MergeThem@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18053A8C4 (--$_MergeThem@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?Compare@CSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAHAEBUSearchHistoryResultItem@3@0@Z @ 0x18053AC3C (-Compare@CSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAH.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

void *__fastcall ____MergeSort_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  const void *v12; // rdx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v11 = 3 * a3;
      result = (void *)`CSearchHistorySuggestionsTask::InternalResumeRT'::`10'::CSearchHistoryCompare::Compare(
                         a1,
                         *(_QWORD *)a1 + 24 * a3,
                         *(_QWORD *)a1 + 24 * a3 + 24);
      if ( (int)result > 0 )
      {
        memmove_0(*(void **)(a1 + 16), v12, 0x18uLL);
        memmove_0((void *)(*(_QWORD *)a1 + 8 * v11), (const void *)(*(_QWORD *)a1 + 8 * v11 + 24), 0x18uLL);
        return memmove_0((void *)(*(_QWORD *)a1 + 24LL + 8 * v11), *(const void **)(a1 + 16), 0x18uLL);
      }
    }
    else
    {
      v9 = a4 >> 1;
      ____MergeSort_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
        a1,
        a2,
        a3,
        a4 >> 1);
      ____MergeSort_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
        a1,
        a2,
        v9 + a3,
        a4 - v9);
      return (void *)____MergeThem_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
                       a1,
                       v10,
                       a3,
                       a4);
    }
  }
  return result;
}
