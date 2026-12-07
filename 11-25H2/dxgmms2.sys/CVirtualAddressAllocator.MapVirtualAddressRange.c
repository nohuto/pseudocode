/*
 * XREFs of ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 * Callers:
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 *     ?CreateVidMmDirtyBitplane@VIDMM_DIRTY_BITPLANE@@SAJPEAVVIDMM_GLOBAL@@PEAVDXGK_DIRTY_BITPLANE@@_KPEAPEAV1@@Z
 *     ?CreateVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@_KPEAPEAV1@PEAPEAX@Z
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_KIPEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapPageTableToGpuVa@@YAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGE_TABLE_BASE@@I@Z
 *     ?MapScratchAreaVaRange@VIDMM_PAGING_PROCESS@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@I_KPEAUVIDMM_GLOBAL_ALLOC@@0I0PEBU_DXGK_ADL@@PEAE0@Z
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_N@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 *     AddDmaBufferToPool
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?CompareVadAddressInsideAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToReservedListForNewVaRange@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@@Z
 *     ?MapVadVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@IW4VIDMM_VAD_OWNER_TYPE@@PEAX_KU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@333_N@Z
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_MAPPED_VA_RANGE *__fastcall CVirtualAddressAllocator::MapVirtualAddressRange(
        CVirtualAddressAllocator *a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned int a9,
        _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE a10,
        __int64 a11,
        unsigned int a12,
        void **a13,
        char a14,
        char a15)
{
  bool v16; // zf
  struct VIDMM_MAPPED_VA_RANGE *v17; // r14
  unsigned __int64 v18; // r12
  char v19; // r13
  unsigned __int64 Value; // rbx
  struct VIDMM_VAD *v21; // rdi
  unsigned __int64 v22; // rsi
  int v23; // eax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r9
  __int64 v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // r8
  int v30; // eax
  void **v31; // rsi
  PVOID v32; // rax
  __int64 v33; // r8
  int v34; // eax
  char v35; // al
  struct VIDMM_MAPPED_VA_RANGE *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  char *v39; // rdi
  char **v40; // rcx
  char *v41; // rax
  char v42[8]; // [rsp+68h] [rbp-21h] BYREF
  _QWORD *v43; // [rsp+70h] [rbp-19h]
  int v44; // [rsp+78h] [rbp-11h]
  struct VIDMM_VAD *v45; // [rsp+D8h] [rbp+4Fh] BYREF
  _QWORD *v46; // [rsp+E0h] [rbp+57h]
  __int64 v47; // [rsp+E8h] [rbp+5Fh]
  int v48; // [rsp+F0h] [rbp+67h]

  v48 = a4;
  v47 = a3;
  v46 = a2;
  v16 = *((_QWORD *)a1 + 8) == (_QWORD)KeGetCurrentThread();
  v44 = 0;
  v43 = (_QWORD *)((char *)a1 + 56);
  if ( !v16 )
  {
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v42);
  }
  v45 = 0LL;
  v17 = 0LL;
  v18 = a6;
  v19 = 0;
  Value = a10.Value;
  if ( !a6 )
  {
    goto LABEL_18;
  }
  a2 = (_QWORD *)a6;
  v21 = (struct VIDMM_VAD *)*((_QWORD *)a1 + 6);
  v22 = a6 + a5;
  if ( !v21 )
  {
    goto LABEL_18;
  }
  do
  {
    v23 = CompareVadAddressInsideAvl((_RTL_BALANCED_NODE **)&a6, (struct _RTL_BALANCED_NODE *)v21);
    if ( v23 >= 0 )
    {
      if ( v23 <= 0 )
      {
        break;
      }
      v21 = (struct VIDMM_VAD *)*((_QWORD *)v21 + 1);
    }
    else
    {
      v21 = *(struct VIDMM_VAD **)v21;
    }
  }
  while ( v21 );
  a2 = (_QWORD *)a6;
  if ( v21 )
  {
    v24 = *((_QWORD *)v21 + 4) - 4096LL;
    if ( (*((_DWORD *)v21 + 18) & 0x1000) == 0 )
    {
      v24 = *((_QWORD *)v21 + 4);
    }
    if ( v24 < v22 )
    {
      WdLogSingleEntry3(3LL, a6, v22, (__int64)v21);
      WdLogGlobalForLineNumber = 1895;
      goto LABEL_17;
    }
    v25 = ((unsigned __int64)*((unsigned int *)v21 + 18) >> 11) & 1;
    v26 = (Value >> 4) & 1;
    v45 = v21;
    if ( v25 != v26 )
    {
      WdLogSingleEntry2(1LL, (unsigned int)v25, (Value >> 4) & 1);
      WdLogGlobalForLineNumber = 1920;
      DxgkLogInternalTriageEvent(
        v27,
        0x40000LL,
        v28,
        (__int64)L"Mapped VA range has inconsistent protection with VAD",
        (*((_DWORD *)v21 + 18) >> 11) & 1,
        v26,
        0LL,
        0LL);
LABEL_17:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v42);
      return 0LL;
    }
  }
  else
  {
LABEL_18:
    v30 = CVirtualAddressAllocator::AllocateVirtualAddressRange(
            a1,
            (struct _RTL_AVL_TREE *)a2,
            a5,
            v18,
            a7,
            a8,
            a9,
            &v45,
            1u);
    v21 = v45;
    if ( v30 >= 0 )
    {
      v19 = 1;
      CVirtualAddressAllocator::InsertVadToReservedListForNewVaRange(
        a1,
        v45,
        (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)Value);
    }
  }
  if ( v21 )
  {
    v31 = a13;
    if ( a13 )
    {
      v32 = operator new(0x18uLL, 0x39346956u, POOL_FLAG_PAGED);
      *v31 = v32;
      if ( !v32 )
      {
        goto LABEL_35;
      }
    }
    v34 = *((_DWORD *)v21 + 18) & 0xF;
    if ( v34 == 3 && ((Value & 8) != 0 || (Value & 4) != 0) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1942;
LABEL_35:
      if ( v19 )
      {
        CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(a1, v21, v33);
      }
      if ( v31 )
      {
        operator delete(*v31);
        *v31 = 0LL;
      }
      goto LABEL_17;
    }
    v35 = a15 && v34 == 2;
    if ( v19 )
    {
      v18 = *((_QWORD *)v21 + 3);
    }
    v36 = CVirtualAddressAllocator::MapVadVaRange(
            (struct _KTHREAD **)a1,
            (__int64)v21,
            a12,
            v48,
            v46,
            v47,
            Value,
            a11,
            v18,
            a5,
            v35);
    v17 = v36;
    if ( !v36 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1964;
      DxgkLogInternalTriageEvent(
        v37,
        0x40000LL,
        v38,
        (__int64)L"Failed to create a mapped VA range",
        1964LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_35;
    }
    if ( v31 )
    {
      v39 = (char *)v21 + 80;
      *((_QWORD *)*v31 + 2) = v36;
      v40 = (char **)*((_QWORD *)v39 + 1);
      v41 = (char *)*v31;
      if ( *v40 != v39 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v41 = v39;
      *((_QWORD *)v41 + 1) = v40;
      *v40 = v41;
      *((_QWORD *)v39 + 1) = v41;
    }
    if ( a14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v17 + 34);
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v42);
  return v17;
}
