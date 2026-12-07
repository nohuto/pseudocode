/*
 * XREFs of ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     VidMmUpdateContextAllocation
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?UpdateContextAllocation@VIDMM_GLOBAL@@QEAAX_K0PEAXI@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmUpdateContextAllocationCb(
        VIDMM_GLOBAL *this,
        const struct _DXGKARGCB_UPDATECONTEXTALLOCATION *a2,
        char a3)
{
  _QWORD *hAllocation; // rbx
  __int64 v6; // rax
  void ****v8; // rdx
  void **v9; // r14
  int v10; // ecx
  void *v11; // rdi
  CVirtualAddressAllocator *v12; // r12
  VIDMM_SEGMENT *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct VIDMM_MAPPED_VA_RANGE *v16; // rax
  __int64 v17; // r13
  __int64 v18; // r8
  _RTL_BALANCED_NODE *v19; // rax
  unsigned __int64 LogicalAddress; // rbx
  struct _MDL *FullMDL; // rax
  int v22; // r9d
  __int64 v23; // rdx
  _RTL_BALANCED_NODE *v24; // [rsp+88h] [rbp-49h]
  __int128 v25; // [rsp+90h] [rbp-41h] BYREF
  _QWORD v26[12]; // [rsp+A8h] [rbp-29h] BYREF
  struct VIDMM_ALLOC *v27; // [rsp+150h] [rbp+7Fh] BYREF

  hAllocation = a2->hAllocation;
  if ( a3 )
  {
    v8 = (void ****)hAllocation[3];
    v9 = **v8;
    v10 = *((_DWORD *)v9 + 6);
    v11 = *v9;
    v12 = (CVirtualAddressAllocator *)*((_QWORD *)this + (v10 & 0x3F) + 5052);
    v13 = (VIDMM_SEGMENT *)*((_QWORD *)*v9 + 8);
    if ( (*((_DWORD *)v8 + 7) & 3) == 2 )
    {
      v16 = CVirtualAddressAllocator::MapVirtualAddressRange(
              v12,
              v8,
              0LL,
              1,
              *((_QWORD *)v11 + 2),
              0LL,
              0LL,
              0LL,
              *((_DWORD *)v11 + 8),
              (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)1LL,
              0LL,
              v10 & 0x3F,
              0LL,
              0,
              0);
      v17 = (__int64)v16;
      if ( v16 )
      {
        v19 = (_RTL_BALANCED_NODE *)*((_QWORD *)v16 + 13);
        v25 = 0LL;
        v24 = v19;
        if ( (*((_DWORD *)v13 + 26) & 0x1001) != 0 )
        {
          LogicalAddress = SysMmGetLogicalAddress(v9[49]);
          FullMDL = VidMmGetFullMDL((struct VIDMM_GLOBAL_ALLOC *)v9, 0LL);
          VidMmiInitializeAdlForPfnArray(
            (struct _DXGK_ADL *)&v25,
            (const unsigned __int64 *)&FullMDL[1],
            FullMDL->ByteCount >> 12,
            LogicalAddress);
          v22 = 0;
        }
        else
        {
          v23 = *((_QWORD *)v11 + 9) >> 12;
          LODWORD(v25) = *((_DWORD *)v11 + 4) >> 12;
          *((_QWORD *)&v25 + 1) = v23;
          DWORD1(v25) = 1;
          v22 = VIDMM_SEGMENT::DriverId(v13);
        }
        v27 = 0LL;
        CVirtualAddressAllocator::CommitVirtualAddressRange(
          (__int64)v12,
          v17,
          (_DWORD)v9[3] & 0x3F,
          v22,
          0LL,
          (struct _DXGK_ADL *)&v25,
          1,
          &v27,
          0LL,
          0,
          0LL);
        VIDMM_GLOBAL::UpdateContextAllocation(
          (ADAPTER_RENDER **)this,
          (D3DGPU_VIRTUAL_ADDRESS)v24,
          *((_QWORD *)v11 + 2),
          (SIZE_T)a2->pPrivateDriverData,
          a2->PrivateDriverDataSize);
        CVirtualAddressAllocator::FreeVirtualAddressRange(v12, v24);
        return 0LL;
      }
      else
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 22607;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          v18,
          (__int64)L"Failed to allocate virtual address range for context allocation",
          22607LL,
          0LL,
          0LL,
          0LL);
        return 3221225473LL;
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 22584;
      DxgkLogInternalTriageEvent(
        v14,
        0x40000LL,
        v15,
        (__int64)L"Trying to update context allocation, which is not resident",
        22584LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else
  {
    memset(v26, 0, 0x58uLL);
    v6 = hAllocation[3];
    LODWORD(v26[0]) = 117;
    v26[5] = a2;
    HIDWORD(v26[0]) = *(_DWORD *)(**(_QWORD **)v6 + 24LL) & 0x3F;
    return VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v26, 1);
  }
}
