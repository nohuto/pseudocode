/*
 * XREFs of ??$_MergeThem@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18052A304
 * Callers:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18052A224 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ?Compare@CSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAHAEBUSearchHistoryResultItem@3@0@Z @ 0x18052A67C (-Compare@CSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAH.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

void *__fastcall ____MergeThem_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r15
  char *v6; // rsi
  size_t v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r9
  char *v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rdi
  char *v13; // r12
  __int64 v14; // rbx
  int v15; // eax
  const void *v16; // rdx
  const void *v17; // r10
  __int64 v18; // r9
  char *v19; // rcx
  void *result; // rax
  char v21; // [rsp+68h] [rbp+10h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 24 * a3);
  v7 = 24 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v9 = 0LL;
  v10 = &v6[v7];
  v11 = 0LL;
  v21 = 0;
  v12 = 0LL;
  v13 = (char *)v5;
  do
  {
    v14 = v9 + 1;
    v15 = `CSearchHistorySuggestionsTask::InternalResumeRT'::`10'::CSearchHistoryCompare::Compare(
            v8,
            v12 + *(_QWORD *)(a1 + 16),
            v10);
    v19 = &v6[24 * v18];
    if ( v15 <= 0 )
    {
      ++v11;
      v12 += 24LL;
      result = memmove_0(v19, v16, 0x18uLL);
      if ( v11 == v5 )
        return result;
    }
    else
    {
      ++v13;
      v10 += 24;
      memmove_0(v19, v17, 0x18uLL);
      result = (void *)a4;
      if ( v13 == (char *)a4 )
      {
        result = memcpy_0(&v6[24 * v14], (const void *)(v12 + *(_QWORD *)(a1 + 16)), 24 * (a4 - v14));
        v21 = 1;
      }
    }
    v9 = v14;
  }
  while ( !v21 );
  return result;
}
