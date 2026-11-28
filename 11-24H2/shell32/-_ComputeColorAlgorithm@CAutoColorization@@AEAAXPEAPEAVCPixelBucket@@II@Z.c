/*
 * XREFs of ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x18012BF90
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18001D448 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18018A8F4 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x18012C0CC (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::SortEx__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x18022ABC0 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleAr_ea_18022ABC0.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoColorization::_ComputeColorAlgorithm(
        CAutoColorization *this,
        struct CPixelBucket **a2,
        unsigned int a3,
        int a4)
{
  __int64 v8; // rsi
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  _QWORD *v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  pv = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v8 = a3;
  v9 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)&pv,
         a3);
  v10 = retaddr;
  if ( v9 < 0 )
  {
    v15 = 5828LL;
  }
  else
  {
    if ( a3 )
    {
      v11 = v18;
      do
      {
        v12 = (__int64)*a2;
        if ( *a2 )
        {
          if ( v11 != v20
            || (v14 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        (__int64)&pv,
                        v11 + 1),
                v11 = v18,
                v14 >= 0) )
          {
            v18 = ++v11;
            v13 = (char *)pv + 8 * v11 - 8;
            if ( v13 )
            {
              *v13 = v12;
              v11 = v18;
            }
          }
        }
        ++a2;
        --v8;
      }
      while ( v8 );
    }
    v16 = a4;
    v9 = CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::SortEx__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
           &pv,
           &v16);
    v10 = retaddr;
    if ( v9 >= 0 )
    {
      CAutoColorization::_ProcessColorBuckets(this, &pv);
      goto LABEL_11;
    }
    v15 = 5855LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v10,
    (void *)v15,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v9);
LABEL_11:
  if ( pv )
    CoTaskMemFree(pv);
}
