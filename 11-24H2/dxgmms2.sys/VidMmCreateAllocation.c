/*
 * XREFs of VidMmCreateAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@KPEBVDXGADAPTERALLOCATION@@PEAXPEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 */

__int64 __fastcall VidMmCreateAllocation(
        VIDMM_PHYSICAL_ADAPTER ***a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        VIDMM_PHYSICAL_ADAPTER *a5,
        _QWORD *a6)
{
  __int64 v7; // [rsp+30h] [rbp-88h]
  __int64 v8; // [rsp+50h] [rbp-68h]

  return VIDMM_GLOBAL::CreateAllocation(
           *a1,
           (__int64)a1,
           *(_DWORD *)(a2 + 52),
           *(_QWORD *)(a2 + 16),
           *(_QWORD *)(a2 + 24),
           *(_DWORD *)(a2 + 12),
           v7,
           *(_DWORD *)(a2 + 44),
           *(_DWORD *)(a2 + 48),
           *(_D3DDDI_SEGMENTPREFERENCE *)(a2 + 36),
           v8,
           *(struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D *)(a2 + 64),
           *(_DWORD *)(a2 + 84),
           *(_DWORD *)(a2 + 80),
           a3,
           a4,
           a5,
           a6);
}
