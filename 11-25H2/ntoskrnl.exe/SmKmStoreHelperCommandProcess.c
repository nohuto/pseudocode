/*
 * XREFs of SmKmStoreHelperCommandProcess
 * Callers:
 *     SmKmStoreHelperCommandCleanup
 *     SmKmStoreHelperWorker
 * Callees:
 *     ?SmKmProbeAndLockAddress@@YAJPEAX_KPEAU_MDL@@K@Z
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     MmStoreAllocateVirtualMemory
 *     MmStoreFreeVirtualMemory
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 *     SmAcquireReleaseCharges
 *     SmFpAllocate
 *     SmFpFree
 *     SmKmAllocateMdlForLock
 *     SmKmFreeMdlForLock
 *     SmKmUnlockMdl
 *     SmKmVirtualLockCtxLockMemory
 *     SmKmVirtualLockCtxMemoryUnlocked
 *     SmpFpReleaseResource
 *     SmpFpWaitForResource
 *     ZwUnlockVirtualMemory
 */

void __fastcall SmKmStoreHelperCommandProcess(__int64 a1, int a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r13
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edi
  int v10; // edi
  __int64 MdlForLock; // r12
  int v12; // edx
  int v13; // edi
  int PagePriorityThread; // eax
  int v15; // edx
  LONG *v16; // rcx
  int v17; // r13d
  void *v18; // rdi
  __int64 v19; // r14
  PVOID v20; // rax
  PVOID v21; // rcx
  int v22; // eax
  ULONG_PTR v23; // rcx
  int v24; // edx
  PVOID v25; // rcx
  int v26; // edx
  int v27; // r12d
  int v28; // eax
  PVOID BaseAddress; // [rsp+30h] [rbp-10h] BYREF
  void *v30; // [rsp+38h] [rbp-8h]
  unsigned __int8 v31; // [rsp+88h] [rbp+48h]
  unsigned __int8 v32; // [rsp+88h] [rbp+48h]
  PEX_SPIN_LOCK SpinLock; // [rsp+90h] [rbp+50h]
  int SpinLocka; // [rsp+90h] [rbp+50h]
  PEX_SPIN_LOCK SpinLockb; // [rsp+90h] [rbp+50h]
  ULONG_PTR RegionSize; // [rsp+98h] [rbp+58h] BYREF

  BaseAddress = 0LL;
  RegionSize = 0LL;
  CurrentThread = KeGetCurrentThread();
  v6 = a2 - 2;
  if ( !v6 )
  {
    v24 = *(_DWORD *)(a3 + 24);
    RegionSize = *(_QWORD *)(a3 + 8);
    BaseAddress = (PVOID)MmStoreAllocateVirtualMemory(RegionSize, v24);
    v25 = BaseAddress;
    if ( !BaseAddress )
    {
      goto LABEL_31;
    }
    if ( *(_QWORD *)(a1 + 120) && (*(_DWORD *)(a3 + 40) & 1) == 0 )
    {
      v32 = CurrentThread[1].SavedApcStateFill[15];
      CurrentThread[1].SavedApcStateFill[15] = *(_BYTE *)(a1 + 136);
      v27 = SmAcquireReleaseCharges(*(_QWORD *)(a3 + 16), RegionSize, 1, 0);
      if ( !v27 )
      {
        v13 = -1073741670;
        goto LABEL_55;
      }
      v13 = SmKmVirtualLockCtxLockMemory(*(signed __int64 **)(a1 + 120), BaseAddress, RegionSize);
      CurrentThread[1].SavedApcStateFill[15] = v32;
      if ( v13 < 0 )
      {
LABEL_55:
        MmStoreFreeVirtualMemory((unsigned __int64)BaseAddress);
        if ( v27 )
        {
          SmAcquireReleaseCharges(*(_QWORD *)(a3 + 16), RegionSize, 1, 1);
        }
        goto LABEL_23;
      }
      SmAcquireReleaseCharges(*(_QWORD *)(a3 + 16), RegionSize, 1, 1);
      v25 = BaseAddress;
    }
    *(_QWORD *)(a3 + 32) = v25;
    goto LABEL_20;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v21 = *(PVOID *)a3;
    RegionSize = *(_QWORD *)(a3 + 8);
    v22 = *(_DWORD *)(a3 + 16);
    BaseAddress = v21;
    if ( (v22 & 1) == 0 )
    {
      MmStoreFreeVirtualMemory((unsigned __int64)v21);
      v23 = *(_QWORD *)(a1 + 120);
      if ( v23 )
      {
        SmKmVirtualLockCtxMemoryUnlocked(v23, RegionSize);
      }
    }
    goto LABEL_20;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v26 = v8 - 1;
    if ( !v26 )
    {
      v13 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a3 + 8), 0LL);
      goto LABEL_23;
    }
    if ( v26 != 1 )
    {
      v13 = -1073741811;
      goto LABEL_23;
    }
    BaseAddress = *(PVOID *)a3;
    RegionSize = *(_QWORD *)(a3 + 8);
    ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u);
    goto LABEL_20;
  }
  v9 = *(_DWORD *)(a3 + 20);
  BaseAddress = *(PVOID *)a3;
  v10 = v9 & 1;
  RegionSize = *(_QWORD *)(a3 + 8);
  SpinLock = *(PEX_SPIN_LOCK *)(a1 + 128);
  MdlForLock = (__int64)SmKmAllocateMdlForLock(
                          *((_QWORD *)SpinLock + 4),
                          (unsigned __int64)*((unsigned __int16 *)SpinLock + 50) << 12);
  if ( !MdlForLock )
  {
    if ( !v10 )
    {
      goto LABEL_31;
    }
    MdlForLock = SmpFpWaitForResource(SpinLock, 2, (struct _KTHREAD *)a1);
  }
  if ( !MdlForLock )
  {
LABEL_31:
    v13 = -1073741670;
    goto LABEL_23;
  }
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  SpinLocka = PsGetPagePriorityThread((__int64)CurrentThread, *(unsigned int *)(a3 + 16));
  if ( SpinLocka != v12 )
  {
    SpinLocka = PsSetPagePriorityThread((__int64)CurrentThread, v12);
  }
  v31 = CurrentThread[1].SavedApcStateFill[15];
  CurrentThread[1].SavedApcStateFill[15] = *(_BYTE *)(a1 + 136);
  v13 = SmKmProbeAndLockAddress((unsigned __int64)BaseAddress, RegionSize, (struct _MDL *)MdlForLock, 0);
  if ( v13 == -1073741395 && (*(_DWORD *)(a3 + 20) & 1) != 0 )
  {
    v30 = SmFpAllocate(*(LONG **)(a1 + 128), 4, (struct _KTHREAD *)a1, 0LL, 1);
    v28 = SmKmProbeAndLockAddress((unsigned __int64)BaseAddress, RegionSize, (struct _MDL *)MdlForLock, 1);
    v13 = v28;
    if ( v28 >= 0 )
    {
      *(_QWORD *)MdlForLock = v30;
    }
    else
    {
      SmFpFree(*(_QWORD *)(a1 + 128), 4, a1, (__int64)v30);
    }
  }
  if ( SpinLocka != *(_DWORD *)(a3 + 16) )
  {
    PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
    if ( PagePriorityThread != v15 )
    {
      PsSetPagePriorityThread((__int64)CurrentThread, v15);
    }
  }
  CurrentThread[1].SavedApcStateFill[15] = v31;
  if ( v13 >= 0 )
  {
    v16 = *(LONG **)(a1 + 128);
    v17 = *(_DWORD *)(a3 + 20) & 1;
    SpinLockb = v16;
    if ( (*(_BYTE *)(MdlForLock + 10) & 5) != 0 )
    {
      v18 = *(void **)(MdlForLock + 24);
    }
    else
    {
      v20 = MmMapLockedPagesSpecifyCache((PMDL)MdlForLock, 0, MmCached, 0LL, 0, 0x40000010u);
      v16 = SpinLockb;
      v18 = v20;
    }
    if ( !v18 && v17 )
    {
      v18 = (void *)SmpFpWaitForResource(v16, 5, (struct _KTHREAD *)a1);
      MmMapLockedPagesWithReservedMapping(v18, 'mRms', (PMDL)MdlForLock, MmCached);
    }
    BaseAddress = v18;
    if ( v18 )
    {
      *(_QWORD *)(a3 + 32) = MdlForLock;
LABEL_20:
      v13 = 0;
      goto LABEL_23;
    }
    v13 = -1073741670;
    SmKmUnlockMdl((PMDL)MdlForLock, *(_QWORD *)(a1 + 128), a1);
  }
  v19 = *(_QWORD *)(a1 + 128);
  if ( *(_QWORD *)(v19 + 112) == a1 && (unsigned int)SmpFpReleaseResource(*(PEX_SPIN_LOCK *)(a1 + 128), 2, MdlForLock) )
  {
    if ( !*(_BYTE *)(v19 + 94) )
    {
      _InterlockedExchange64((volatile __int64 *)(v19 + 112), 0LL);
      KeSetEvent((PRKEVENT)(v19 + 8), 0, 0);
    }
  }
  else
  {
    SmKmFreeMdlForLock(*(_QWORD *)(v19 + 32), (unsigned int *)MdlForLock);
  }
LABEL_23:
  *(_DWORD *)(a3 + 48) = v13;
}
