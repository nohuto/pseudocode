/*
 * XREFs of ?CreatePhysicalAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K11IKKU_D3DDDI_SEGMENTPREFERENCE@@@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

struct _D3DDDI_SEGMENTPREFERENCE *__fastcall VIDMM_PHYSICAL_ADAPTER::CreatePhysicalAllocation(
        VIDMM_PHYSICAL_ADAPTER *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        UINT a6,
        unsigned int a7,
        unsigned int a8,
        struct _D3DDDI_SEGMENTPREFERENCE a9)
{
  struct _D3DDDI_SEGMENTPREFERENCE *v13; // r10
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct _D3DDDI_SEGMENTPREFERENCE *result; // rax
  int v19; // edx
  unsigned int v20; // eax
  __int64 v21; // [rsp+28h] [rbp-30h]

  v13 = (struct _D3DDDI_SEGMENTPREFERENCE *)operator new(0xC8uLL, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
  if ( v13 )
  {
    v14 = a8;
    if ( (*((_BYTE *)this + 476) & 0x12) != 0
      && (v19 = 1 << *((_BYTE *)this + 68), v14 = v19 | a8, (*((_DWORD *)a2 + 6) & 0x40) != 0)
      && (**((_DWORD **)a2 + 52) & 0x8000) == 0 )
    {
      v15 = v19 | a7;
    }
    else
    {
      v15 = a7;
    }
    *(_QWORD *)&v13[6].0 = a5;
    v13[8].Value = a6;
    v13[11].0 = a9.0;
    v20 = v13[13].Value & 0xFFFFFFFE;
    *(_QWORD *)&v13->0 = a2;
    *(_QWORD *)&v13[2].0 = a3;
    v13[13].Value = v20 | 2;
    result = v13;
    *(_QWORD *)&v13[4].0 = a4;
    v13[10].Value = v15;
    v13[9].Value = v14;
  }
  else
  {
    _InterlockedAdd(dword_1400827FC, 1u);
    WdLogSingleEntry2(6LL, (__int64)a2, *((_QWORD *)this + 6));
    v21 = *((_QWORD *)this + 6);
    WdLogGlobalForLineNumber = 1564;
    DxgkLogInternalTriageEvent(
      v16,
      262145LL,
      v17,
      (__int64)L"Failed to create physical allocation for global alloc 0x%I64x, VidMmGlobal=0x%I64x",
      (__int64)a2,
      v21,
      0LL,
      0LL);
    return 0LL;
  }
  return result;
}
