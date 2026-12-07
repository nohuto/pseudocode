/*
 * XREFs of ?InitializePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@IEE@Z
 * Callers:
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGE_TABLE::InitializePageTable(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        unsigned int a3,
        char a4,
        char a5)
{
  unsigned __int64 v7; // r15
  __int64 v8; // r10
  __int64 v10; // rsi
  __int64 v11; // rbx
  int v12; // ecx
  SIZE_T v13; // rax
  PVOID v14; // rax
  unsigned int v15; // r8d
  int VidMmObjects; // eax
  __int64 v17; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  const wchar_t *v22; // r9
  SIZE_T v23; // rax
  PVOID v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8

  v7 = a3;
  v8 = (*(_DWORD *)this >> 7) & 0x1F;
  v10 = *((_QWORD *)a2 + 15) + 32LL * (unsigned int)v8;
  v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 11) + 40232LL) + 8 * v8);
  v12 = *(_DWORD *)this ^ ((unsigned __int8)*(_DWORD *)this ^ (unsigned __int8)(a4 << 6)) & 0x40;
  *(_DWORD *)this = v12;
  v13 = 16LL * a3;
  *(_DWORD *)this = (*(_DWORD *)(v11 + 464) << 13) ^ ((*(_DWORD *)(v11 + 464) << 13) ^ v12) & 0xFFFF1FFF;
  if ( !is_mul_ok(a3, 0x10uLL) )
  {
    v13 = -1LL;
  }
  v14 = operator new[](v13, 0x34356956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 4) = v14;
  if ( !v14 )
  {
    _InterlockedIncrement(&dword_1400827B4);
    WdLogSingleEntry0(6LL);
    v21 = 5080LL;
    v22 = L"Failed to allocated m_pPte array";
    goto LABEL_9;
  }
  if ( a4 )
  {
    v23 = 16 * v7;
    if ( !is_mul_ok(v7, 0x10uLL) )
    {
      v23 = -1LL;
    }
    v24 = operator new[](v23, 0x34356956u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 5) = v24;
    if ( v24 )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(v11 + 480) + 12LL);
      if ( a5 && v15 < *(_DWORD *)(v11 + 72) )
      {
        v15 = *(_DWORD *)(v11 + 72);
      }
      goto LABEL_6;
    }
    _InterlockedIncrement(&dword_1400827B8);
    WdLogSingleEntry0(6LL);
    v21 = 5088LL;
    v22 = L"Failed to allocated driver protection for PTE array";
LABEL_9:
    WdLogGlobalForLineNumber = v21;
    DxgkLogInternalTriageEvent(v19, 262145LL, v20, (__int64)v22, v21, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
  v15 = *(_DWORD *)(v11 + 72);
LABEL_6:
  VidMmObjects = VIDMM_PAGE_TABLE_BASE::CreateVidMmObjects((VIDMM_GLOBAL_ALLOC **)this, a2, v15, *(_DWORD *)(v10 + 28));
  v17 = VidMmObjects;
  if ( VidMmObjects >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(1LL, VidMmObjects);
  WdLogGlobalForLineNumber = 5124;
  DxgkLogInternalTriageEvent(
    v25,
    0x40000LL,
    v26,
    (__int64)L"Failed to create VidMm object for page directory. Status=0x%.8x",
    v17,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v17;
}
