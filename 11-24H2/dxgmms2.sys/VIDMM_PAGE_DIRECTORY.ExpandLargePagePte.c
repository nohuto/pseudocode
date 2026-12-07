/*
 * XREFs of ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?EnsureResident@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?SetPageTableInPde@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@I@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::ExpandLargePagePte(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2,
        const struct VIDMM_PAGE_TABLE_LEVEL_DESC *a3,
        char a4,
        unsigned __int64 a5,
        unsigned int a6,
        struct VIDMM_ALLOC **a7)
{
  char v10; // r9
  VIDMM_PAGE_TABLE *PageTable; // rax
  __int64 v12; // r8
  void **v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // edi
  int v17; // eax
  unsigned __int64 v18; // r13
  __int64 v19; // r15
  __int64 v20; // rdi
  _QWORD *v21; // rdx
  __int64 v22; // r12
  __int64 v23; // r9
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r8
  _QWORD *VidMmGlobalAllocFromOwner; // rax
  unsigned __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  unsigned int v30; // r8d
  _QWORD v32[18]; // [rsp+58h] [rbp-51h] BYREF
  struct VIDMM_ALLOC *v33; // [rsp+F8h] [rbp+4Fh] BYREF
  const struct VIDMM_PAGE_TABLE_LEVEL_DESC *v34; // [rsp+108h] [rbp+5Fh]
  char v35; // [rsp+110h] [rbp+67h]

  v35 = a4;
  v34 = a3;
  ++*((_DWORD *)this + 1);
  v33 = 0LL;
  if ( (*(_DWORD *)this & 0x40) == 0 || (v10 = 1, a4) )
  {
    v10 = 0;
  }
  PageTable = CreatePageTable(a2, (*(_DWORD *)this >> 7) & 0x1F, (*(_DWORD *)this & 0x40) != 0, v10);
  v13 = (void **)PageTable;
  if ( !PageTable )
  {
    _InterlockedIncrement(&dword_1400827EC);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 6108;
    DxgkLogInternalTriageEvent(v14, 262145LL, v15, (__int64)L"Failed to create a page table", 6108LL, 0LL, 0LL, 0LL);
    v16 = -1073741801;
    goto LABEL_17;
  }
  v17 = VIDMM_PAGE_TABLE::EnsureResident(PageTable, a2, v12, &v33);
  v18 = a5;
  v16 = v17;
  if ( v17 < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 6124;
    goto LABEL_13;
  }
  v19 = 8LL * a6;
  v20 = *(_QWORD *)(v19 + *((_QWORD *)this + 6));
  if ( !v20 )
  {
LABEL_16:
    v30 = a6;
    *(_QWORD *)(v19 + *((_QWORD *)this + 6)) = v13;
    VIDMM_PAGE_DIRECTORY::SetPageTableInPde(this, a2, v30);
    v16 = 0;
    goto LABEL_17;
  }
  memset(v32, 0, 0x60uLL);
  v21 = *(_QWORD **)v20;
  v22 = 2LL * a6;
  v23 = *((_QWORD *)this + 5);
  LODWORD(v32[7]) = *(_DWORD *)(v20 + 8);
  v32[6] = v21;
  v24 = *(_QWORD *)(v23 + 16LL * a6);
  v25 = v24 >> 5;
  v32[0] = v24 & 0xFFFFFFFFFFFFFBFFuLL;
  v32[2] = *(_QWORD *)(v20 + 16);
  BYTE5(v32[9]) = v35;
  LOBYTE(v24) = (*(_DWORD *)this & 0x40) != 0;
  LODWORD(v32[9]) = v25 & 0x1F;
  BYTE4(v32[9]) = v24;
  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(v32[7], v21, 0LL);
  v29 = v28 + 8 * v22;
  if ( VidMmGlobalAllocFromOwner )
  {
    v27 = (*(_QWORD *)(v29 + 8) << 12) - *(_QWORD *)(*VidMmGlobalAllocFromOwner + 72LL);
  }
  v16 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
          v13,
          a2,
          (const struct COMMIT_VA_STATE *)v32,
          v27,
          v18,
          *((_QWORD *)v34 + 5),
          *(_QWORD *)(v29 + 8) << 12,
          0,
          &v33);
  if ( v16 >= 0 )
  {
    ExFreeToPagedLookasideList(
      (PPAGED_LOOKASIDE_LIST)(*((_QWORD *)a2 + 11) + 40256LL),
      *(PVOID *)(*((_QWORD *)this + 6) + v19));
    *(_QWORD *)(v19 + *((_QWORD *)this + 6)) = 0LL;
    *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v22) &= ~0x400uLL;
    goto LABEL_16;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 6179;
LABEL_13:
  VIDMM_PAGE_TABLE::DestroyPageTable((VIDMM_PAGE_TABLE *)v13, a2, v18);
  if ( v33 )
  {
    *a7 = (struct VIDMM_ALLOC *)*((_QWORD *)this + 3);
  }
LABEL_17:
  --*((_DWORD *)this + 1);
  return (unsigned int)v16;
}
