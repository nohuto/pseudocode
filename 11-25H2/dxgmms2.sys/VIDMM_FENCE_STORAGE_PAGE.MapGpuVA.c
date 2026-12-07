/*
 * XREFs of ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 * Callers:
 *     ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 * Callees:
 *     ?AllocateStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@PEAVVIDMM_GLOBAL@@@Z
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?QueueLazySystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?ReleaseStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::MapGpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_GLOBAL *a2,
        struct VIDMM_DEVICE *a3,
        struct VIDMM_PROCESS *a4,
        struct VIDMM_MONITORED_FENCE_STORAGE *a5,
        unsigned __int64 *a6,
        unsigned int a7,
        bool a8)
{
  unsigned int v11; // ecx
  char v12; // dl
  unsigned int v13; // edi
  char *v14; // rbx
  struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *i; // rsi
  __int64 *j; // rcx
  CVirtualAddressAllocator *v17; // r10
  char v18; // r12
  int v19; // ecx
  unsigned int v20; // r12d
  unsigned int k; // edi
  __int64 result; // rax
  char *Pool2; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // r9
  int v27; // edi
  struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA **v28; // rdx
  struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *v29; // rax
  void *v30; // rcx
  unsigned __int64 LogicalAddress; // rax
  int v32; // eax
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // r8
  char v37; // r12
  VIDMM_FENCE_STORAGE_PAGE *v38; // rcx
  VIDMM_FENCE_STORAGE_PAGE **v39; // rax
  VIDMM_FENCE_STORAGE_PAGE **v40; // rdx
  CVirtualAddressAllocator *v41; // rax
  unsigned int v42; // [rsp+80h] [rbp-80h]
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // [rsp+88h] [rbp-78h]
  struct VIDMM_MAPPED_VA_RANGE *Entry; // [rsp+90h] [rbp-70h]
  unsigned __int64 v45; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v46; // [rsp+A8h] [rbp-58h] BYREF
  struct VIDMM_ALLOC *v47; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v48[18]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v49; // [rsp+168h] [rbp+68h]

  *a6 = 0LL;
  if ( (*((_BYTE *)a2 + 40936) & 0x10) == 0 )
  {
    return 0LL;
  }
  v11 = *((_DWORD *)a2 + 1736);
  v12 = -1;
  if ( v11 > 1 )
  {
    v13 = a7;
    if ( a7 )
    {
      if ( ((-1 << v11) & a7) != 0 )
      {
        WdLogSingleEntry0(3LL);
        result = 3221225485LL;
        WdLogGlobalForLineNumber = 882;
        return result;
      }
    }
    else
    {
      v13 = (1 << v11) - 1;
    }
  }
  else
  {
    v13 = 1;
  }
  v49 = 0;
  if ( a8 )
  {
    if ( _BitScanForward((unsigned int *)&v34, v13) )
    {
      v12 = v34;
    }
    v49 = v12;
  }
  v14 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
  *((_QWORD *)this + 10) = KeGetCurrentThread();
  for ( i = (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *)*((_QWORD *)this + 7);
        i != (VIDMM_FENCE_STORAGE_PAGE *)((char *)this + 56);
        i = *(struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA **)i )
  {
    if ( a2 == *((struct VIDMM_GLOBAL **)i + 6) )
    {
      goto LABEL_10;
    }
  }
  i = VIDMM_FENCE_STORAGE_PAGE::AllocateStoragePageGpuData(this, a2);
  if ( !i )
  {
LABEL_51:
    v27 = -1073741801;
    v37 = 0;
    goto LABEL_68;
  }
LABEL_10:
  for ( j = (__int64 *)*((_QWORD *)i + 4); j != (__int64 *)((char *)i + 32); j = (__int64 *)*j )
  {
    if ( a4 == (struct VIDMM_PROCESS *)*(j - 1) && (!a8 || *((_DWORD *)j + 5) == v13) )
    {
      ++*((_DWORD *)j + 4);
      v14 = (char *)(j - 5);
      break;
    }
  }
  VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(a4, *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL), v49);
  v17 = VirtualAddressAllocator;
  if ( !VirtualAddressAllocator || (v18 = 1, *(_BYTE *)(*((_QWORD *)a2 + 3) + 3090LL)) )
  {
    v18 = 0;
  }
  if ( v14 )
  {
    v19 = *((_DWORD *)v14 + 15);
    *((_DWORD *)v14 + 15) = v13 | v19;
    goto LABEL_19;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'eaiV');
  v14 = Pool2;
  if ( !Pool2 )
  {
    _InterlockedIncrement(&dword_140082828);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 989;
    DxgkLogInternalTriageEvent(
      v35,
      262145LL,
      v36,
      (__int64)L"Failed to allocate fence storage GPU mapping",
      989LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_51;
  }
  *((_DWORD *)Pool2 + 14) = 1;
  *((_QWORD *)Pool2 + 4) = a4;
  *((_QWORD *)Pool2 + 1) = i;
  *((_DWORD *)Pool2 + 15) = v13;
  ++*((_DWORD *)i + 18);
  if ( v18 )
  {
    v24 = 0LL;
    v25 = *((_QWORD *)a2 + 3);
    if ( a8 )
    {
      v14[25] = 1;
      v26 = *((_QWORD *)a2 + 5122);
    }
    else
    {
      v26 = *(_QWORD *)(v25 + 3000);
      v24 = *(_QWORD *)(v25 + 3008);
    }
    v45 = 0LL;
    v27 = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
            (struct _KTHREAD **)VirtualAddressAllocator,
            0x1000uLL,
            0LL,
            v26,
            v24,
            0x1000u,
            &v45);
    if ( v27 < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1044;
      goto LABEL_61;
    }
    *(_QWORD *)v14 = v45;
    v14[24] = 1;
    VIDMM_PROCESS::OpenAdapter(a4, a2);
  }
  else
  {
    *(_QWORD *)Pool2 = *(_QWORD *)(*((_QWORD *)this + 15) + 48LL) << 12;
    Pool2[24] = 0;
  }
  v28 = (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA **)*((_QWORD *)i + 5);
  v29 = (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *)(v14 + 40);
  if ( *v28 != (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *)((char *)i + 32) )
  {
    goto LABEL_31;
  }
  v17 = VirtualAddressAllocator;
  *(_QWORD *)v29 = (char *)i + 32;
  *((_QWORD *)v14 + 6) = v28;
  *v28 = v29;
  *((_QWORD *)i + 5) = v29;
  v19 = 0;
LABEL_19:
  if ( !v18 )
  {
LABEL_22:
    *a6 = *(_QWORD *)v14 + *((unsigned int *)a5 + 4);
    *((_QWORD *)this + 10) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v20 = ~v19 & *((_DWORD *)v14 + 15);
  for ( k = 0; ; ++k )
  {
    v42 = k;
    if ( !v20 )
    {
      goto LABEL_22;
    }
    if ( (v20 & 1) == 0 )
    {
      goto LABEL_39;
    }
    Entry = CVirtualAddressAllocator::MapVirtualAddressRange(
              v17,
              i,
              0LL,
              2,
              0x1000uLL,
              *(_QWORD *)v14,
              0LL,
              0LL,
              0x1000u,
              (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)17LL,
              0LL,
              k,
              0LL,
              1,
              0);
    if ( !Entry )
    {
      break;
    }
    v30 = (void *)*((_QWORD *)i + 8);
    v46 = 0LL;
    LogicalAddress = SysMmGetLogicalAddress(v30);
    VidMmiInitializeAdlForPfnArray(
      (struct _DXGK_ADL *)&v46,
      (const unsigned __int64 *)(*((_QWORD *)i + 7) + 48LL),
      *(_DWORD *)(*((_QWORD *)i + 7) + 40LL) >> 12,
      LogicalAddress);
    if ( v14[25] )
    {
      *((_QWORD *)v14 + 2) = Entry;
      if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)a2 + 8LL) )
      {
        v47 = 0LL;
        v32 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                (__int64)VirtualAddressAllocator,
                (__int64)Entry,
                k,
                0,
                0LL,
                (struct _DXGK_ADL *)&v46,
                0,
                &v47,
                0LL,
                0,
                0LL);
      }
      else
      {
        memset(v48, 0, 0x58uLL);
        *(_OWORD *)&v48[7] = v46;
        LODWORD(v48[0]) = 113;
        v48[6] = Entry;
        v48[5] = VirtualAddressAllocator;
        HIDWORD(v48[0]) = k;
        v32 = VIDMM_GLOBAL::QueueLazySystemCommandAndWait(a2, (struct _VIDMM_SYSTEM_COMMAND *)v48);
      }
    }
    else
    {
      v32 = VIDMM_GLOBAL::CommitVirtualAddressRange(
              a2,
              VirtualAddressAllocator,
              *(struct VIDMM_PAGING_QUEUE **)(32LL * k + *((_QWORD *)a3 + 9)),
              Entry,
              0,
              (const struct _DXGK_ADL *)&v46,
              0LL,
              0LL);
    }
    v27 = v32;
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(
      (volatile signed __int32 *)Entry,
      (struct _KTHREAD **)VirtualAddressAllocator);
    if ( v27 < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1162;
      goto LABEL_61;
    }
    k = v42;
LABEL_39:
    v17 = VirtualAddressAllocator;
    v20 >>= 1;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 1101;
  v27 = -1073741823;
LABEL_61:
  v37 = 0;
  if ( *((_DWORD *)v14 + 14) != 1 )
  {
    goto LABEL_67;
  }
  v38 = (VIDMM_FENCE_STORAGE_PAGE *)(v14 + 40);
  v37 = 1;
  v39 = (VIDMM_FENCE_STORAGE_PAGE **)*((_QWORD *)v14 + 5);
  if ( !v39 )
  {
    goto LABEL_66;
  }
  if ( v39[1] != v38 || (v40 = (VIDMM_FENCE_STORAGE_PAGE **)*((_QWORD *)v14 + 6), *v40 != v38) )
  {
LABEL_31:
    __fastfail(3u);
  }
  *v40 = (VIDMM_FENCE_STORAGE_PAGE *)v39;
  v39[1] = (VIDMM_FENCE_STORAGE_PAGE *)v40;
LABEL_66:
  VIDMM_FENCE_STORAGE_PAGE::ReleaseStoragePageGpuData(v38, (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA ***)i);
LABEL_67:
  --*((_DWORD *)v14 + 14);
LABEL_68:
  *((_QWORD *)this + 10) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
  KeLeaveCriticalRegion();
  if ( v37 )
  {
    if ( v14[24] )
    {
      v41 = VIDMM_PROCESS::GetVirtualAddressAllocator(a4, *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL), v49);
      CVirtualAddressAllocator::FreeVirtualAddressRange(v41, *(_RTL_BALANCED_NODE **)v14);
      VIDMM_PROCESS::CloseAdapter((struct _KTHREAD **)a4, a2);
    }
    ExFreePoolWithTag(v14, 0);
  }
  return (unsigned int)v27;
}
