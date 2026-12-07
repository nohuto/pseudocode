/*
 * XREFs of ?UncommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K2@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?FreeCpuVisibleAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVVIDMM_GLOBAL@@PEAXPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEAU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGE_TABLE::UncommitVirtualAddressRange(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned int v5; // ebx
  unsigned __int64 v6; // rsi
  const struct COMMIT_VA_STATE *v7; // r11
  struct CVirtualAddressAllocator *v8; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // rbp
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ecx
  UINT v17; // r12d
  unsigned __int32 v18; // r13d
  UINT v19; // eax
  char v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v25; // rax
  VIDMM_GLOBAL *v26; // rdi
  int v27; // ebx
  int v28; // ebx
  enum _DXGK_PAGETABLEUPDATEMODE v29; // eax
  void *v30; // rbx
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rax
  __int64 *v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 **v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rsi
  __int64 v40; // rax
  unsigned __int64 v41; // rbx
  __int64 v42; // r15
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  LONG v48; // [rsp+80h] [rbp-68h]
  void *v49; // [rsp+90h] [rbp-58h] BYREF
  unsigned int v50[20]; // [rsp+98h] [rbp-50h] BYREF
  unsigned __int64 v53; // [rsp+108h] [rbp+20h] BYREF

  v53 = a4;
  v5 = 0;
  v6 = a4;
  v50[0] = 0;
  v7 = a3;
  v8 = a2;
  if ( (a4 & 0xFFF) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v10 = a4 >> 12;
  v11 = (a4 >> 12) + a5;
  if ( v11 <= a4 >> 12 )
  {
    return (unsigned int)-1073741811;
  }
  v12 = *(_DWORD *)this;
  v13 = *((_QWORD *)v8 + 11);
  v14 = *((_QWORD *)this + 2);
  if ( !v14 || !*(_QWORD *)(*(_QWORD *)v14 + 64LL) )
  {
    return v5;
  }
  v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 40232) + 8LL * ((*(_DWORD *)this >> 7) & 0x1F)) + 112LL);
  v16 = v15 & (v11 - 1);
  v17 = v10 & v15;
  if ( (v12 & 0x40) != 0 )
  {
    v17 >>= 4;
    v16 >>= 4;
    v6 &= 0xFFFFFFFFFFFF0000uLL;
    v53 = v6;
  }
  v18 = v16 - v17 + 1;
  v19 = v16 + 1;
  if ( *(_QWORD *)(v13 + 41064) && v17 < v19 )
  {
    v38 = 16LL * v17;
    v39 = v18;
    do
    {
      v40 = *((_QWORD *)this + 4);
      v41 = *(_QWORD *)(v40 + v38);
      if ( (v41 & 1) != 0 )
      {
        v42 = *(_QWORD *)(v40 + v38 + 8);
        v43 = (v41 >> 5) & 0x1F;
        if ( *(_QWORD *)(v13 + 41064) )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 41008), 0);
          *(_QWORD *)(v13 + 41016) = KeGetCurrentThread();
          v44 = *(unsigned int *)(v13 + 41072);
          if ( (_DWORD)v44 == dword_140082484 )
          {
            *(_DWORD *)(v13 + 41072) = 0;
            v44 = 0LL;
          }
          v45 = *(_QWORD *)(v13 + 41064) + 48 * v44;
          *(_QWORD *)(v45 + 24) = 0LL;
          *(_QWORD *)v45 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_DWORD *)(v45 + 32) = 1;
          *(_DWORD *)(v45 + 36) = v43;
          *(_QWORD *)(v45 + 8) = v42;
          *(_QWORD *)(v45 + 16) = 1LL;
          *(_DWORD *)(v45 + 40) = *(_DWORD *)(v13 + 41000);
          ++*(_DWORD *)(v13 + 41072);
          *(_QWORD *)(v13 + 41016) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 41008), 0);
          KeLeaveCriticalRegion();
        }
      }
      v38 += 16LL;
      --v39;
    }
    while ( v39 );
    v6 = v53;
    v20 = 0;
    v8 = a2;
    v7 = a3;
    goto LABEL_9;
  }
  v20 = 0;
  if ( v17 < v19 )
  {
LABEL_9:
    v21 = 16LL * v17;
    v22 = v18;
    do
    {
      v23 = *((_QWORD *)this + 4);
      if ( (*(_BYTE *)(v23 + v21) & 1) != 0 )
      {
        --*((_DWORD *)this + 1);
        v20 = 1;
        *(_QWORD *)(v23 + v21) = 0LL;
        *(_QWORD *)(*((_QWORD *)this + 4) + v21 + 8) = 0LL;
        v25 = *((_QWORD *)this + 5);
        if ( v25 )
        {
          *(_QWORD *)(v25 + v21) = 0LL;
          *(_QWORD *)(*((_QWORD *)this + 5) + v21 + 8) = 0LL;
        }
      }
      v21 += 16LL;
      --v22;
    }
    while ( v22 );
    if ( v20 )
    {
      *((_BYTE *)v7 + 81) = 1;
    }
  }
  if ( !*((_DWORD *)this + 1) && (*((_DWORD *)v8 + 36) & 4) == 0 )
  {
    return v50[0];
  }
  v26 = (VIDMM_GLOBAL *)*((_QWORD *)v8 + 11);
  v27 = *(_DWORD *)this >> 3;
  LODWORD(v53) = 0;
  v49 = 0LL;
  v28 = v27 & 8;
  *(_OWORD *)v50 = 0LL;
  if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
              this,
              v8,
              (unsigned int *)&v53,
              (unsigned __int64 *)&v49,
              (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)v50) < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4804;
    v5 = -1073741823;
    WdLogSingleEntry1(1LL, -1073741823LL);
    WdLogGlobalForLineNumber = 7946;
    DxgkLogInternalTriageEvent(
      v46,
      0x40000LL,
      v47,
      (__int64)L"UpdatePageTableInvalidate failed. Status=0x%.8x",
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    return v5;
  }
  if ( *((_BYTE *)v26 + 40940) )
  {
    v29 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
  }
  else
  {
    v29 = (int)(*(_DWORD *)this << 16) >> 29;
  }
  v48 = v28;
  v30 = v49;
  VIDMM_GLOBAL::UpdatePageTable(
    v26,
    this,
    *((struct VIDMM_PROCESS **)v8 + 12),
    0LL,
    0LL,
    0LL,
    0LL,
    v17,
    v18,
    0LL,
    0LL,
    (*(_DWORD *)this >> 7) & 0x1F,
    v53,
    (SIZE_T)v49,
    v29,
    v6 >> 12,
    v48,
    0LL);
  v31 = *((_QWORD *)v8 + 11);
  if ( *(_BYTE *)(v31 + 40940) || (v32 = (int)(*(_DWORD *)this << 16) >> 29) == 0 )
  {
    VIDMM_PAGE_TABLE_BASE::FreeCpuVisibleAddress(
      this,
      (struct VIDMM_GLOBAL *)v31,
      v30,
      (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)v50);
    return 0;
  }
  if ( v32 != 1 || (*(_DWORD *)this & 0x80000) != 0 )
  {
    return 0;
  }
  v33 = *((_QWORD *)this + 3) + 128LL;
  v34 = *(__int64 **)v33;
  if ( *(_QWORD *)(*(_QWORD *)v33 + 8LL) != v33
    || (v35 = *v34, *(__int64 **)(*v34 + 8) != v34)
    || (*(_QWORD *)v33 = v35,
        *(_QWORD *)(v35 + 8) = v33,
        v34[2] = *(_QWORD *)(v31 + 8LL * ((*(_DWORD *)this >> 7) & 0x1F) + 4896),
        v36 = *(_QWORD *)(*(_QWORD *)(v31 + 40232) + 8LL * ((*(_DWORD *)this >> 7) & 0x1F)) + 504LL,
        v37 = *(__int64 ***)(v36 + 8),
        *v37 != (__int64 *)v36) )
  {
    __fastfail(3u);
  }
  *v34 = v36;
  v5 = 0;
  v34[1] = (__int64)v37;
  *v37 = v34;
  *(_QWORD *)(v36 + 8) = v34;
  return v5;
}
