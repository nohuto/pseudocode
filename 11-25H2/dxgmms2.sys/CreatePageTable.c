/*
 * XREFs of ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?InitializePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@IEE@Z
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_PAGE_TABLE *__fastcall CreatePageTable(
        struct CVirtualAddressAllocator *a1,
        unsigned int a2,
        char a3,
        char a4)
{
  __int64 v5; // rbp
  VIDMM_PAGE_TABLE *v8; // rax
  VIDMM_PAGE_TABLE *v9; // rdi
  unsigned int v10; // r8d
  int v11; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8

  v5 = a2;
  v8 = (VIDMM_PAGE_TABLE *)operator new(0x38uLL, 0x33356956u, POOL_FLAG_PAGED);
  v9 = v8;
  if ( v8 )
  {
    *(_OWORD *)v8 = 0LL;
    *((_OWORD *)v8 + 1) = 0LL;
    *((_OWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *(_DWORD *)v8 = (v5 & 0x1F) << 7;
    v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 11) + 40232LL) + 8 * v5) + 116LL) >> 4;
    if ( !a3 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 11) + 40232LL) + 8 * v5) + 116LL);
    }
    v11 = VIDMM_PAGE_TABLE::InitializePageTable(v8, a1, v10, a3, a4);
    if ( v11 >= 0 )
    {
      return v9;
    }
    v15 = v11;
    WdLogSingleEntry1(1LL, v11);
    WdLogGlobalForLineNumber = 5174;
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"Failed to initialize a page table. Status=0x%.8x",
      v15,
      0LL,
      0LL,
      0LL);
    VIDMM_PAGE_TABLE::DestroyPageTable(v9, a1, 0LL);
  }
  else
  {
    _InterlockedIncrement(&dword_1400827AC);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 5158;
    DxgkLogInternalTriageEvent(
      v13,
      262145LL,
      v14,
      (__int64)L"Failed to allocate memory for a page table",
      5158LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
