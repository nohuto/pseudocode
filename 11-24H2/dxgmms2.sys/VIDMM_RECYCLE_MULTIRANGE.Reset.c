/*
 * XREFs of ?Reset@VIDMM_RECYCLE_MULTIRANGE@@QEAAJW4VIDMM_PAGE_PRIORITY@@_N@Z
 * Callers:
 *     ?Reset@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@W4VIDMM_PAGE_PRIORITY@@_N@Z
 * Callees:
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?Map@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAX_K0H@Z
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Unmap@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?VidMmiSetPriorityForMemoryPages@@YAXPEAX_KW4VIDMM_PAGE_PRIORITY@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 *     VidMmAllocateVirtualMemoryFromPartition
 */

__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::Reset(__int64 a1, int a2, char a3)
{
  int v3; // r14d
  unsigned __int64 v4; // r9
  unsigned int v7; // edi
  char *v8; // rcx
  __int64 v9; // r8
  char v10; // r15
  __int64 v11; // rsi
  VIDMM_RECYCLE_HEAP_MGR *v12; // rcx
  VIDMM_RECYCLE_HEAP_MGR *v13; // r12
  VIDMM_RECYCLE_HEAP_MGR *v14; // rdx
  __int64 v15; // rcx
  int v16; // edx
  int v17; // esi
  __int64 CurrentPartitionHandle; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int VirtualMemoryFromPartition; // eax
  NTSTATUS v21; // eax
  int v23; // eax
  void *v24; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+48h] [rbp-18h] BYREF
  ULONG_PTR NumberOfBytesToUnlock; // [rsp+50h] [rbp-10h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-8h] BYREF
  bool v28; // [rsp+A0h] [rbp+40h] BYREF
  int v29; // [rsp+A8h] [rbp+48h]

  v29 = a2;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 48);
  v24 = 0LL;
  v25 = v4;
  v7 = 0;
  WdLogSingleEntry1(4LL, a1);
  WdLogGlobalForLineNumber = 4013;
  if ( *(_BYTE *)(a1 + 153) )
  {
    v7 = -1071775472;
LABEL_30:
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)v8, (const EVENT_DESCRIPTOR *)"h", v9, 18);
    }
LABEL_21:
    if ( !v3 )
    {
      return v7;
    }
LABEL_23:
    VIDMM_RECYCLE_MULTIRANGE::Unmap((VIDMM_RECYCLE_MULTIRANGE *)a1);
    return v7;
  }
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 64);
  v12 = *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(a1 + 80) + 32LL);
  v13 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)v12 + 1);
  do
  {
    if ( *(_DWORD *)(v11 + 64) == 3 )
    {
      VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(v12, (struct VIDMM_RECYCLE_RANGE *)v11);
      v28 = 0;
      v23 = VIDMM_RECYCLE_RANGE::DebouncedUnlock((VIDMM_RECYCLE_RANGE *)v11, &v28);
      if ( v23 < 0 )
      {
        WdLogSingleEntry3(
          3LL,
          v11,
          v23,
          **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 32LL) + 8LL) + 8LL));
        WdLogGlobalForLineNumber = 4051;
        VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(v13, (struct VIDMM_RECYCLE_RANGE *)v11);
        v10 = 1;
      }
    }
    if ( v11 == *(_QWORD *)(a1 + 72) )
    {
      break;
    }
    v14 = *(VIDMM_RECYCLE_HEAP_MGR **)(v11 + 120);
    v15 = *(_QWORD *)(v11 + 72);
    v11 = 0LL;
    v12 = (VIDMM_RECYCLE_HEAP_MGR *)(v15 + 72);
    if ( v14 != v12 )
    {
      v11 = (__int64)v14 - 120;
    }
  }
  while ( !v10 );
  v16 = **(_DWORD **)(*(_QWORD *)(a1 + 80) + 32LL);
  if ( (unsigned int)(v16 - 3) > 3 )
  {
    v24 = *(void **)(a1 + 48);
    v17 = 4;
    if ( v16 != 2 )
    {
      v17 = 1028;
    }
  }
  else
  {
    v17 = 1028;
    if ( v16 != 3 )
    {
      v17 = 4;
    }
    VIDMM_RECYCLE_MULTIRANGE::Map((VIDMM_RECYCLE_MULTIRANGE *)a1, 0LL, v25, 1u);
    if ( *(_BYTE *)(a1 + 152) && (v8 = *(char **)(a1 + 160)) != 0LL )
    {
      v8 += *(_QWORD *)(a1 + 168);
      v3 = 1;
      v24 = v8;
    }
    else
    {
      v7 = -1071775472;
    }
    if ( (v7 & 0x80000000) != 0 )
    {
LABEL_20:
      if ( v7 != -1071775472 )
      {
        goto LABEL_21;
      }
      goto LABEL_30;
    }
  }
  CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
  if ( CurrentPartitionHandle == -1 )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    VirtualMemoryFromPartition = (*(__int64 (__fastcall **)(__int64, void **, _QWORD, unsigned __int64 *, int, int))VirtualMemoryInterface)(
                                   -1LL,
                                   &v24,
                                   0LL,
                                   &v25,
                                   0x80000,
                                   v17);
  }
  else
  {
    VirtualMemoryFromPartition = VidMmAllocateVirtualMemoryFromPartition(
                                   CurrentPartitionHandle,
                                   (__int64)&v24,
                                   (__int64)&v25,
                                   0x80000u,
                                   v17);
  }
  v7 = VirtualMemoryFromPartition;
  if ( VirtualMemoryFromPartition < 0 )
  {
    WdLogSingleEntry1(2LL, VirtualMemoryFromPartition);
    WdLogGlobalForLineNumber = 4122;
    goto LABEL_20;
  }
  VidMmiSetPriorityForMemoryPages(v24, v25, v29);
  if ( !a3 )
  {
    goto LABEL_21;
  }
  if ( v3 )
  {
    goto LABEL_23;
  }
  BaseAddress = v24;
  NumberOfBytesToUnlock = v25;
  v21 = ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &NumberOfBytesToUnlock, 1u);
  WdLogSingleEntry3(4LL, (__int64)BaseAddress, NumberOfBytesToUnlock, v21);
  WdLogGlobalForLineNumber = 4147;
  return v7;
}
