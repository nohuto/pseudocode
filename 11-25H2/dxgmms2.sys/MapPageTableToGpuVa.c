/*
 * XREFs of ?MapPageTableToGpuVa@@YAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGE_TABLE_BASE@@I@Z
 * Callers:
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?GetSegmentAddressMdl@VIDMM_PAGE_TABLE_BASE@@QEAAPEAU_MDL@@XZ
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmGetAllocGpuVirtualAddress@@YA_KPEBUVIDMM_ALLOC@@I@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MapPageTableToGpuVa(
        struct CVirtualAddressAllocator *a1,
        struct VIDMM_PAGE_TABLE_BASE *a2,
        unsigned int a3)
{
  __int64 v4; // r14
  char *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rbp
  struct _MDL *SegmentAddressMdl; // rsi
  __int64 *v12; // rax
  unsigned __int64 LogicalAddress; // rax
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int128 v21; // [rsp+80h] [rbp-38h] BYREF
  struct VIDMM_ALLOC *v22; // [rsp+C8h] [rbp+10h] BYREF

  v4 = a3;
  v6 = (char *)a2 + 16;
  if ( VidMmGetAllocGpuVirtualAddress(*((const struct VIDMM_ALLOC **)a2 + 3), a3)
    || CVirtualAddressAllocator::MapVirtualAddressRange(
         a1,
         a2,
         0LL,
         5,
         *(unsigned int *)(**(_QWORD **)v6 + 16LL),
         0LL,
         *(_QWORD *)(*((_QWORD *)a1 + 11) + 40944LL),
         *(_QWORD *)(*((_QWORD *)a1 + 11) + 40952LL),
         0x1000u,
         (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)1LL,
         0LL,
         v4,
         0LL,
         0,
         0) )
  {
    v10 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 128LL);
    v21 = 0LL;
    SegmentAddressMdl = VIDMM_PAGE_TABLE_BASE::GetSegmentAddressMdl(a2);
    v12 = *(__int64 **)v6;
    if ( SegmentAddressMdl )
    {
      LogicalAddress = SysMmGetLogicalAddress((void *const)v12[49]);
      VidMmiInitializeAdlForPfnArray(
        (struct _DXGK_ADL *)&v21,
        (const unsigned __int64 *)&SegmentAddressMdl[1],
        SegmentAddressMdl->ByteCount >> 12,
        LogicalAddress);
    }
    else
    {
      v14 = *v12;
      v15 = *(_DWORD *)(v14 + 16) >> 12;
      *((_QWORD *)&v21 + 1) = *(_QWORD *)(v14 + 72) >> 12;
      *(_QWORD *)&v21 = v15 | 0x100000000LL;
    }
    v16 = *((_QWORD *)a1 + 15);
    v22 = 0LL;
    v17 = CVirtualAddressAllocator::CommitVirtualAddressRange(
            (__int64)a1,
            v10 - 32,
            v4,
            *(_DWORD *)(32 * v4 + v16 + 28),
            0LL,
            (struct _DXGK_ADL *)&v21,
            0,
            &v22,
            0LL,
            1,
            0LL);
    v18 = v17;
    if ( v17 >= 0 )
    {
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(1LL, v17);
      WdLogGlobalForLineNumber = 3769;
      DxgkLogInternalTriageEvent(
        v19,
        0x40000LL,
        v20,
        (__int64)L"Failed to commit virtual addresss for page table. Status=0x%.8x",
        v18,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v18;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3729;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"Failed to allocate virtual addresss for page table",
      3729LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
}
