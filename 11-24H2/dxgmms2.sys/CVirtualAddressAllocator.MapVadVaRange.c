/*
 * XREFs of ?MapVadVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@IW4VIDMM_VAD_OWNER_TYPE@@PEAX_KU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@333_N@Z
 * Callers:
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_MAPPED_VA_RANGE *__fastcall CVirtualAddressAllocator::MapVadVaRange(
        struct _KTHREAD **a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        char a11)
{
  __int64 v13; // rdi
  unsigned __int64 v15; // rbx
  _QWORD *VidMmGlobalAllocFromOwner; // rax
  unsigned __int64 v17; // rbx
  PVOID v18; // rax
  struct VIDMM_MAPPED_VA_RANGE *v19; // rax
  struct VIDMM_VAD *v20; // rdx
  struct VIDMM_MAPPED_VA_RANGE *v21; // rbx
  __int64 VidMmAllocFromOwner; // rax
  __int64 v23; // r9
  __int64 *v24; // r8
  __int64 v25; // rcx
  __int64 **v26; // rdx
  __int64 v27; // rcx
  __int64 **v28; // rdx
  __int64 *v29; // rax
  __int64 v31; // rcx
  __int64 v32; // r8

  v13 = a3;
  v15 = a10;
  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(a4, a5);
  if ( VidMmGlobalAllocFromOwner )
  {
    v15 = *(_QWORD *)(*VidMmGlobalAllocFromOwner + 16LL);
  }
  v17 = v15 - a6;
  v18 = ExAllocateFromLookasideListEx(&g_VaRangeLookasideList);
  if ( v18
    && (v19 = (struct VIDMM_MAPPED_VA_RANGE *)VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                                                (__int64)v18,
                                                a2,
                                                a9,
                                                a9 + a10,
                                                v13,
                                                (__int64)a5,
                                                a6,
                                                a4,
                                                a7,
                                                a8,
                                                (v17 >> 12) & -(__int64)(v17 < a10),
                                                a6,
                                                0),
        (v21 = v19) != 0LL) )
  {
    if ( a11 )
    {
      VidMmAllocFromOwner = GetVidMmAllocFromOwner(a4, (__int64)a5);
      v23 = VidMmAllocFromOwner;
      v24 = (__int64 *)((char *)v21 + 8);
      v25 = a2 + 8 * (v13 + 2 * v13 + 13);
      v26 = *(__int64 ***)(v25 + 8);
      if ( *v26 == (__int64 *)v25 )
      {
        *v24 = v25;
        *((_QWORD *)v21 + 2) = v26;
        *v26 = v24;
        *(_QWORD *)(v25 + 8) = v24;
        if ( !VidMmAllocFromOwner )
        {
LABEL_10:
          *((_DWORD *)v21 + 18) |= 0x8000u;
          return v21;
        }
        v27 = VidMmAllocFromOwner + 144;
        v28 = *(__int64 ***)(VidMmAllocFromOwner + 152);
        v29 = (__int64 *)((char *)v21 + 32);
        if ( *v28 == (__int64 *)(v23 + 144) )
        {
          *v29 = v27;
          *((_QWORD *)v21 + 5) = v28;
          *v28 = v29;
          *(_QWORD *)(v23 + 152) = v29;
          goto LABEL_10;
        }
      }
      __fastfail(3u);
    }
    if ( (int)CVirtualAddressAllocator::AddVaRangeToVadRangeList(a1, v20, v13, v19) >= 0 )
    {
      return v21;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2488;
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((volatile signed __int32 *)v21);
  }
  else
  {
    _InterlockedIncrement(&dword_1400827E4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2461;
    DxgkLogInternalTriageEvent(
      v31,
      262145LL,
      v32,
      (__int64)L"Failed to allocate VIDMM_MAPPED_VA_RANGE",
      2461LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
