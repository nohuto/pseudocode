/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x180153264
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18001D448 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x180153114 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x180153148 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCo.c)
 * Callees:
 *     <none>
 */

char __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  char result; // al
  double v7; // xmm0_8
  double v8; // xmm2_8
  int v9; // edx
  int v10; // r9d
  int v11; // r10d
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // r11
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // r9
  unsigned __int8 v16; // dl
  unsigned int v17; // r8d
  unsigned __int8 v18; // al
  unsigned __int8 v19; // r10
  unsigned __int8 v20; // cl

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( *((_DWORD *)a1 + 6) )
      {
        if ( MulDiv(*((_DWORD *)a1 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold
          || MulDiv(*((_DWORD *)a2 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold )
        {
          return *((_DWORD *)a1 + 6) > *((_DWORD *)a2 + 6);
        }
        else
        {
          v7 = (double)*((int *)a1 + 6);
          v8 = *(double *)a1 / v7;
          v9 = (int)(*((double *)a1 + 1) / v7);
          v10 = (int)(*((double *)a1 + 2) / v7);
          v11 = (int)v8;
          v12 = v9;
          if ( (unsigned __int8)v9 <= (unsigned __int8)v10 )
            v12 = (int)(*((double *)a1 + 2) / v7);
          if ( (unsigned __int8)v11 > v12 )
          {
            v13 = (int)v8;
          }
          else
          {
            v13 = (int)(*((double *)a1 + 1) / v7);
            if ( (unsigned __int8)v9 <= (unsigned __int8)v10 )
              v13 = (int)(*((double *)a1 + 2) / v7);
          }
          v14 = (int)(*((double *)a1 + 1) / v7);
          if ( (unsigned __int8)v9 >= (unsigned __int8)v10 )
            v14 = (int)(*((double *)a1 + 2) / v7);
          if ( (unsigned __int8)v11 >= v14 )
          {
            if ( (unsigned __int8)v9 >= (unsigned __int8)v10 )
              v8 = *((double *)a1 + 2) / v7;
            else
              v8 = *((double *)a1 + 1) / v7;
          }
          v15 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
          v16 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          v17 = (unsigned int)(v15 | ((v16 | ((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8)) << 8)) >> 16;
          v18 = v16;
          if ( v16 <= v15 )
            v18 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
          if ( (unsigned __int8)v17 > v18 )
          {
            v19 = (unsigned int)(v15 | ((v16 | ((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8)) << 8)) >> 16;
          }
          else
          {
            v19 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
            if ( v16 <= v15 )
              v19 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
          }
          v20 = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          if ( v16 >= v15 )
            v20 = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
          if ( (unsigned __int8)v17 >= v20 )
          {
            LOBYTE(v17) = (int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6));
            if ( v16 < v15 )
              LOBYTE(v17) = (int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6));
          }
          return v13 - (unsigned __int8)(int)v8 > v19 - (unsigned __int8)v17;
        }
      }
    }
    else if ( *((_DWORD *)a1 + 6) )
    {
      return 1;
    }
  }
  return result;
}
