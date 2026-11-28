/*
 * XREFs of _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x18014C4F4
 * Callers:
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1801C8C70 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleAr_ea_1801C8C70.c)
 * Callees:
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x18014C644 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 */

__int64 __fastcall CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
        unsigned int *a1,
        struct CPixelBucket *a2,
        struct CPixelBucket *a3)
{
  return 2 * !CAutoColorization::s_IsBrighterBucket(a2, a3, *a1) - 1;
}
