/*
 * XREFs of ?CreateAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@KPEBVDXGADAPTERALLOCATION@@PEAXPEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 * Callers:
 *     VidMmCreateAllocation
 * Callees:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_GLOBAL_ALLOC@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::CreateAllocation(
        VIDMM_PHYSICAL_ADAPTER **a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        unsigned int a9,
        _D3DDDI_SEGMENTPREFERENCE a10,
        __int64 a11,
        struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D a12,
        int a13,
        int a14,
        __int64 a15,
        __int64 a16,
        VIDMM_PHYSICAL_ADAPTER *a17,
        _QWORD *a18)
{
  __int64 result; // rax
  VIDMM_GLOBAL_ALLOC *v19; // [rsp+A0h] [rbp-18h] BYREF

  v19 = 0LL;
  *a18 = 0LL;
  result = VIDMM_GLOBAL::CreateOneAllocation(
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a8,
             a9,
             a10,
             a12,
             a13,
             a15,
             a16,
             0LL,
             a14,
             0,
             0LL,
             0LL,
             a17,
             &v19);
  if ( (int)result >= 0 )
  {
    *a18 = v19;
    return (unsigned int)result;
  }
  return result;
}
