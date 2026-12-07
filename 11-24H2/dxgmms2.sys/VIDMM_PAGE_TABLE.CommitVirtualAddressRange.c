/*
 * XREFs of ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Convert64K_4K@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K@Z
 *     ?EnsureResident@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?InvalidatePageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVVIDMM_GLOBAL@@IIPEAE@Z
 *     ?ModifyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_KPEAE@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
        void **this,
        struct CVirtualAddressAllocator *a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        char a8,
        struct VIDMM_ALLOC **a9)
{
  unsigned __int64 v11; // rbx
  unsigned __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned __int32 v18; // r15d
  unsigned int v19; // r12d
  struct CVirtualAddressAllocator *v20; // rdx
  int v21; // ebx
  char v22; // r8
  SIZE_T v23; // rax
  PVOID v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  const wchar_t *v27; // r9
  __int64 v28; // rax
  SIZE_T v29; // rax
  PVOID v30; // rax
  int v31; // ebx
  unsigned int v32; // r12d
  unsigned __int32 v33; // r13d
  unsigned __int8 *v34; // rcx
  int updated; // eax
  __int64 v36; // rcx
  __int64 v37; // r8
  unsigned int v38; // edi
  unsigned __int32 v39; // edi
  UINT v40; // r8d
  __int64 v41; // rax
  struct VIDMM_GLOBAL **v42; // r12
  int v43; // eax
  int v44; // eax
  __int64 v46; // [rsp+50h] [rbp-58h]
  unsigned __int64 v47; // [rsp+58h] [rbp-50h]
  struct VIDMM_GLOBAL *v48; // [rsp+60h] [rbp-48h]
  unsigned __int64 v51; // [rsp+D0h] [rbp+28h]
  _DWORD *v52; // [rsp+D8h] [rbp+30h]
  unsigned __int64 v53; // [rsp+E0h] [rbp+38h]
  char v54; // [rsp+F0h] [rbp+48h]

  v11 = a5 >> 12;
  v13 = (a5 >> 12) + a6;
  *a9 = 0LL;
  if ( v13 <= a5 >> 12 )
  {
    WdLogSingleEntry2(1LL, v13, v11);
    WdLogGlobalForLineNumber = 5698;
    DxgkLogInternalTriageEvent(
      v14,
      0x40000LL,
      v15,
      (__int64)L"LastPageIndex <= FirstPageIndex (0x%I64u < %I64u)",
      v13,
      v11,
      0LL,
      0LL);
    LODWORD(v16) = -1073741811;
    return (unsigned int)v16;
  }
  v53 = a7 >> 12;
  v48 = (struct VIDMM_GLOBAL *)*((_QWORD *)a2 + 11);
  v17 = *(_DWORD *)this & 7;
  v52 = *(_DWORD **)(*((_QWORD *)v48 + 5029) + 8 * (((unsigned __int64)*(unsigned int *)this >> 7) & 0x1F));
  v51 = v11 & ~*(_QWORD *)&v52[12 * v17 + 40];
  v47 = v51 & ~*(_QWORD *)&v52[12 * v17 + 36];
  v46 = *(_QWORD *)&v52[12 * v17 + 42];
  v18 = v11 & v52[28];
  v19 = v52[28] & (v13 - 1);
  LODWORD(v16) = VIDMM_PAGE_TABLE::EnsureResident((VIDMM_PAGE_TABLE *)this, a2, v51, a9);
  if ( (int)v16 < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5728;
    return (unsigned int)v16;
  }
  v20 = (struct CVirtualAddressAllocator *)*(unsigned int *)this;
  v21 = 0;
  if ( ((unsigned int)v20 & 0x10000) == 0 )
  {
    v21 = 2;
  }
  v22 = 1;
  if ( ((unsigned int)v20 & 0x10000) != 0 )
  {
    v22 = a8;
  }
  v54 = v22;
  if ( *((_BYTE *)a3 + 77) )
  {
    goto LABEL_26;
  }
  if ( *((_BYTE *)a3 + 76) )
  {
    if ( *((_DWORD *)this + 1) || ((unsigned __int8)v20 & 0x40) != 0 )
    {
      goto LABEL_26;
    }
    operator delete(this[4]);
    v23 = 16LL * (unsigned int)v52[30];
    if ( !is_mul_ok((unsigned int)v52[30], 0x10uLL) )
    {
      v23 = -1LL;
    }
    v24 = operator new[](v23, 0x34356956u, POOL_FLAG_PAGED);
    this[4] = v24;
    if ( !v24 )
    {
      _InterlockedAdd(&dword_1400827F4, 1u);
      WdLogSingleEntry0(6LL);
      v27 = L"Failed to allocated m_pPte array";
      v28 = 5754LL;
LABEL_17:
      WdLogGlobalForLineNumber = v28;
      DxgkLogInternalTriageEvent(v25, 262145LL, v26, (__int64)v27, v28, 0LL, 0LL, 0LL);
      LODWORD(v16) = -1073741801;
      return (unsigned int)v16;
    }
    v29 = 16LL * (unsigned int)v52[30];
    if ( !is_mul_ok((unsigned int)v52[30], 0x10uLL) )
    {
      v29 = -1LL;
    }
    v30 = operator new[](v29, 0x34356956u, POOL_FLAG_PAGED);
    this[5] = v30;
    if ( !v30 )
    {
      _InterlockedAdd(&dword_1400827F8, 1u);
      WdLogSingleEntry0(6LL);
      v27 = L"Failed to allocated driver protection for PTE array";
      v28 = 5765LL;
      goto LABEL_17;
    }
    *(_DWORD *)this |= 0x40u;
    goto LABEL_25;
  }
  if ( ((unsigned __int8)v20 & 0x40) != 0 )
  {
    LODWORD(v16) = VIDMM_PAGE_TABLE::Convert64K_4K((VIDMM_PAGE_TABLE *)this, a2, a3, v47);
    if ( (int)v16 < 0 )
    {
      return (unsigned int)v16;
    }
LABEL_25:
    v22 = v54;
  }
LABEL_26:
  v31 = (*(_DWORD *)this >> 3) & 8 | v21;
  if ( (*(_DWORD *)this & 0x40) != 0 )
  {
    v51 &= 0xFFFFFFFFFFFFFFF0uLL;
    v18 >>= 4;
    v19 >>= 4;
    v46 *= 16LL;
  }
  v32 = v19 + 1;
  v33 = v32 - v18;
  if ( !v22 )
  {
    goto LABEL_40;
  }
  v34 = (unsigned __int8 *)a3 + 81;
  if ( v18 )
  {
    VIDMM_PAGE_TABLE::InvalidatePageTable((VIDMM_PAGE_TABLE *)this, v48, 0, v18, (unsigned __int8 *)a3 + 81);
    updated = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
                (VIDMM_PAGE_TABLE *)this,
                a2,
                0,
                v18,
                v47,
                (struct _DXGK_UPDATEPAGETABLEFLAGS)v31);
    v16 = updated;
    if ( updated < 0 )
    {
      WdLogSingleEntry1(1LL, updated);
      WdLogGlobalForLineNumber = 5825;
LABEL_32:
      DxgkLogInternalTriageEvent(
        v36,
        0x40000LL,
        v37,
        (__int64)L"Failed to invalidate a page table. Status=0x%.8x",
        v16,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v16;
    }
    v34 = (unsigned __int8 *)a3 + 81;
  }
  v38 = (*(_DWORD *)this & 0x40) != 0 ? v52[30] : v52[29];
  if ( v32 < v38 )
  {
    v39 = v38 - v32;
    VIDMM_PAGE_TABLE::InvalidatePageTable((VIDMM_PAGE_TABLE *)this, v48, v32, v39, v34);
    v40 = v32;
    v41 = v46 * v32;
    v42 = (struct VIDMM_GLOBAL **)a2;
    v43 = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
            (VIDMM_PAGE_TABLE *)this,
            a2,
            v40,
            v39,
            v47 + v41,
            (struct _DXGK_UPDATEPAGETABLEFLAGS)v31);
    v16 = v43;
    if ( v43 < 0 )
    {
      WdLogSingleEntry1(1LL, v43);
      WdLogGlobalForLineNumber = 5842;
      goto LABEL_32;
    }
  }
  else
  {
LABEL_40:
    v42 = (struct VIDMM_GLOBAL **)a2;
  }
  if ( ((*((_DWORD *)a3 + 18) + 3) & 0xFFFFFFFD) != 0 )
  {
    VIDMM_PAGE_TABLE::ModifyPageTable((VIDMM_PAGE_TABLE *)this, v20, a3, v18, v33, v53, (unsigned __int8 *)a3 + 81);
    v44 = VIDMM_PAGE_TABLE::UpdatePageTable(
            (struct VIDMM_PAGE_TABLE_BASE *)this,
            v42,
            (__int64)a3,
            *((struct VIDMM_GLOBAL_ALLOC ****)a3 + 6),
            a4,
            *((_DWORD *)a3 + 14),
            v18,
            v33,
            v51,
            (struct _DXGK_UPDATEPAGETABLEFLAGS)v31);
  }
  else
  {
    VIDMM_PAGE_TABLE::InvalidatePageTable((VIDMM_PAGE_TABLE *)this, v48, v18, v33, (unsigned __int8 *)a3 + 81);
    v44 = VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
            (VIDMM_PAGE_TABLE *)this,
            (struct CVirtualAddressAllocator *)v42,
            v18,
            v33,
            v51,
            (struct _DXGK_UPDATEPAGETABLEFLAGS)v31);
  }
  LODWORD(v16) = v44;
  if ( v44 >= 0 )
  {
    *(_DWORD *)this |= 0x10000u;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5881;
  }
  return (unsigned int)v16;
}
