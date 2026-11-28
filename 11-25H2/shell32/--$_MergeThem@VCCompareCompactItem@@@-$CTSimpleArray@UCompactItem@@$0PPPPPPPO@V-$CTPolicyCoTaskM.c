/*
 * XREFs of ??$_MergeThem@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x18018D698
 * Callers:
 *     ??$_MergeSort@VCCompareCompactItem@@@?$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCompactItem@@@@V?$CSimpleArrayStandardCompareHelper@UCompactItem@@@@V?$CSimpleArrayStandardMergeHelper@UCompactItem@@@@@@QEAAXAEBVCCompareCompactItem@@_K1@Z @ 0x180498810 (--$_MergeSort@VCCompareCompactItem@@@-$CTSimpleArray@UCompactItem@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 * Callees:
 *     ?Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z @ 0x18018D7A8 (-Compare@CCompareCompactItem@@QEBAHAEBUCompactItem@@0@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

void *__fastcall CTSimpleArray<CompactItem,4294967294,CTPolicyCoTaskMem<CompactItem>,CSimpleArrayStandardCompareHelper<CompactItem>,CSimpleArrayStandardMergeHelper<CompactItem>>::_MergeThem<CCompareCompactItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  char *v5; // rdi
  unsigned __int64 v6; // r13
  size_t v7; // rbx
  CCompareCompactItem *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r14
  const struct CompactItem *v11; // rbp
  char v12; // r12
  __int64 v13; // rsi
  __int64 v14; // rbx
  int v15; // eax
  const void *v16; // rdx
  __int64 v17; // r10
  const void *v18; // r11
  __int64 v19; // r9
  char *v20; // rcx
  void *result; // rax
  void *v22; // [rsp+68h] [rbp+10h]

  v5 = (char *)(*(_QWORD *)a1 + 544 * a3);
  v6 = a4 >> 1;
  v7 = 544 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v5, v7);
  v9 = 0LL;
  v10 = 0LL;
  v11 = (const struct CompactItem *)&v5[v7];
  v12 = 0;
  v13 = 0LL;
  do
  {
    v14 = v9 + 1;
    v15 = CCompareCompactItem::Compare(v8, (const struct CompactItem *)(v13 + *(_QWORD *)(a1 + 16)), v11);
    v20 = &v5[544 * v19];
    if ( v15 <= 0 )
    {
      ++v10;
      v13 += 544LL;
      result = memmove_0(v20, v16, 0x220uLL);
      if ( v10 == v6 )
        return result;
    }
    else
    {
      v22 = (void *)(v17 + 1);
      v11 = (const struct CompactItem *)((char *)v11 + 544);
      memmove_0(v20, v18, 0x220uLL);
      result = (void *)a4;
      if ( v22 == (void *)a4 )
      {
        result = memcpy_0(&v5[544 * v14], (const void *)(v13 + *(_QWORD *)(a1 + 16)), 544 * (a4 - v14));
        v12 = 1;
      }
    }
    v9 = v14;
  }
  while ( !v12 );
  return result;
}
