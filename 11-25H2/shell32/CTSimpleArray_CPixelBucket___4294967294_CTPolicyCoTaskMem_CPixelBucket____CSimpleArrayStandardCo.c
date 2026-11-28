/*
 * XREFs of CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x18014C528
 * Callers:
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1801C8C70 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleAr_ea_1801C8C70.c)
 * Callees:
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x18014C644 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

char *__fastcall CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r13
  char *v6; // r14
  size_t v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdi
  struct CPixelBucket **v10; // rbp
  __int64 v11; // r12
  char *result; // rax
  struct CPixelBucket **v13; // [rsp+20h] [rbp-58h]
  char v14; // [rsp+80h] [rbp+8h]
  char *v16; // [rsp+90h] [rbp+18h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v16 = (char *)v5;
  v9 = 0LL;
  v14 = 0;
  v10 = (struct CPixelBucket **)&v6[v7];
  do
  {
    v11 = 8 * v8;
    v13 = v10;
    if ( !CAutoColorization::s_IsBrighterBucket(*(struct CPixelBucket **)(8 * v8 + *(_QWORD *)(a1 + 16)), *v10, *a2) )
    {
      ++v10;
      ++v16;
      *(_QWORD *)&v6[8 * v9] = *v13;
      result = (char *)a4;
      if ( v16 == (char *)a4 )
      {
        result = (char *)memcpy_0(&v6[8 * v9 + 8], (const void *)(v11 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v9 + 1)));
        v14 = 1;
      }
      ++v9;
      continue;
    }
    result = *(char **)(a1 + 16);
    ++v8;
    *(_QWORD *)&v6[8 * v9++] = *(_QWORD *)&result[v11];
    if ( v8 == v5 )
      break;
  }
  while ( !v14 );
  return result;
}
