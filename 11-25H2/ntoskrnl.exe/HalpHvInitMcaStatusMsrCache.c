/*
 * XREFs of HalpHvInitMcaStatusMsrCache
 * Callers:
 *     HalpMceInit
 * Callees:
 *     HalpGetCpuVendor
 *     HalpMmAllocCtxAlloc
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeBugCheckEx
 */

void __fastcall HalpHvInitMcaStatusMsrCache(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  ULONG_PTR v5; // rbx
  _DWORD *v6; // rdx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // r10
  int v10; // eax
  __int64 v11; // rcx
  __int64 MaximumRegisteredProcessorCount; // rbx
  ULONG_PTR v13; // rbx

  if ( !HalpHvMcaStatusCacheInitialized )
  {
    if ( !HalpMcaNumberOfBanks )
    {
      a1 = 377LL;
      v4 = __readmsr(0x179u);
      a2 = (unsigned __int64)HIDWORD(v4) << 32;
      HalpMcaNumberOfBanks = v4;
    }
    HalpHvMcaBankCount = (unsigned __int8)HalpMcaNumberOfBanks;
    v5 = 4LL * (unsigned __int8)HalpMcaNumberOfBanks;
    if ( v5 )
    {
      HalpHvMcaStatusMsrIndices = HalpMmAllocCtxAlloc(a1, 4LL * (unsigned __int8)HalpMcaNumberOfBanks);
      a2 = HalpHvMcaStatusMsrIndices;
      if ( !HalpHvMcaStatusMsrIndices )
      {
        KeBugCheckEx(0xACu, v5, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x63EuLL);
      }
      if ( HalpHvMcaBankCount )
      {
        do
        {
          if ( (unsigned __int8)HalpGetCpuVendor(a1, a2) != 1 || (v10 = v8, !HalpMcaScalableRasSupported) )
          {
            v10 = v7;
          }
          *v6 = v10;
          a4 = (unsigned int)(v8 + 16);
          a2 = (__int64)(v6 + 1);
          a3 = (unsigned int)(v7 + 4);
        }
        while ( v9 != 1 );
      }
    }
    else
    {
      HalpHvMcaStatusMsrIndices = 0LL;
    }
    MaximumRegisteredProcessorCount = (unsigned int)HalpQueryMaximumRegisteredProcessorCount(a1, a2, a3, a4);
    HalpHvMcaLpCount = MaximumRegisteredProcessorCount;
    v13 = 8 * (unsigned int)HalpHvMcaBankCount * MaximumRegisteredProcessorCount;
    if ( v13 )
    {
      HalpHvMcaStatusCache = HalpMmAllocCtxAlloc(v11, v13);
      if ( !HalpHvMcaStatusCache )
      {
        KeBugCheckEx(0xACu, v13, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x658uLL);
      }
    }
    else
    {
      HalpHvMcaStatusCache = 0LL;
    }
    HalpHvMcaStatusCacheInitialized = 1;
  }
}
