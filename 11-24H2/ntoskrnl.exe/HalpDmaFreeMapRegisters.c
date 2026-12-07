/*
 * XREFs of HalpDmaFreeMapRegisters
 * Callers:
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalpDmaFreeCrashDumpRegisters
 *     HalpDmaFreeCrashdumpRegistersInternal
 *     HalpDmaProcessMapRegisterQueueV2
 *     IoFreeMapRegistersV2
 *     IoFreeMapRegistersV3
 * Callees:
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaReturnToScatterPool
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall HalpDmaFreeMapRegisters(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // r13
  _QWORD *v7; // rbx
  unsigned int v8; // r12d
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int8 v11; // r14
  volatile __int64 *v12; // rdi
  unsigned __int8 v13; // si
  bool v14; // zf
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  char v17; // si
  char v18; // r14
  unsigned __int8 CurrentIrql; // di
  __int64 v20; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  PMDL MemoryDescriptorList[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v23[4]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+78h] [rbp-8h]
  _QWORD *v26; // [rsp+D8h] [rbp+58h]

  v4 = 0LL;
  result = a3;
  v6 = a2;
  v24 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v7 = (_QWORD *)a2;
  v8 = 0;
  memset(v23, 0, sizeof(v23));
  while ( v8 < (unsigned int)result )
  {
    v26 = (_QWORD *)v7[1];
    v9 = v7[6];
    if ( (v9 & 0x20) != 0 )
    {
      v16 = v9 & 0xFFFFFFFFFFFFFFDFuLL;
      v17 = 0;
      v18 = 0;
      v7[6] = v16;
      CurrentIrql = 0;
      if ( (v16 & 0xFFFFFFFFFFFFF000uLL) == 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql > 2u )
        {
          KeBugCheckEx(0xACu, 0x1000uLL, 0xEF03uLL, 0LL, 0LL);
        }
        if ( CurrentIrql >= 2u )
        {
          v17 = 1;
        }
        else
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            LOBYTE(a2) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
          }
          v17 = 1;
          v18 = 1;
        }
        HalpDmaAcquireBufferMappings(v4, (__int64)v7, 1u, (__int64)MemoryDescriptorList);
      }
      if ( (v7[6] & 0xFFFFFFFFFFFFF000uLL) != 0 )
      {
        memset_0((void *)(v7[6] & 0xFFFFFFFFFFFFF000uLL), 0, 0x1000uLL);
      }
      if ( v17 && MemoryDescriptorList[0] )
      {
        if ( (_BYTE)v24 )
        {
          MmUnmapReservedMapping(MemoryDescriptorList[1], 'DlaH', MemoryDescriptorList[0]);
          if ( !byte_140E3ECB8 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v23[1]);
            v20 = v23[0];
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23[0] + 24LL), 0xFFFFFFFF) == 1
              && !_InterlockedCompareExchange((volatile signed __int32 *)(v20 + 28), 1, 0) )
            {
              RtlpInterlockedPushEntrySList(&stru_140E3ECC0, (PSLIST_ENTRY)v20);
            }
          }
        }
        else
        {
          MmUnmapLockedPages(MemoryDescriptorList[1], MemoryDescriptorList[0]);
        }
        if ( (*(_BYTE *)(v6 + 48) & 0x10) != 0 )
        {
          *(_QWORD *)(v6 + 48) = *(_DWORD *)(v6 + 48) & 0xFEF;
        }
      }
      if ( v18 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
    a2 = v7[6];
    v4 = *(_QWORD *)(a1 + 160);
    v10 = a2 & 4;
    v7[7] = v7;
    if ( !*(_BYTE *)(a1 + 442) )
    {
      v15 = (unsigned __int64)v7;
      if ( !v10 )
      {
        v4 = a1;
      }
LABEL_22:
      HalpDmaReturnToContiguousPool(v4, v15, 0);
      goto LABEL_14;
    }
    if ( (a2 & 4) != 0 )
    {
      v14 = (a2 & 8) == 0;
      v15 = (unsigned __int64)v7;
      if ( !v14 )
      {
        HalpDmaReturnToScatterPool(v4, (__int64)v7, 0);
        goto LABEL_14;
      }
      goto LABEL_22;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    v11 = KeGetCurrentIrql();
    if ( v11 != 15 )
    {
      LockHandle.LockQueue.Next = 0LL;
      v12 = (volatile __int64 *)(a1 + 128);
      LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 128);
      v13 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(v13, a2);
      }
      LockHandle.OldIrql = v13;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        a2 = _InterlockedExchange64(v12, (__int64)&LockHandle);
        if ( a2 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, (_QWORD *)a2);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v12);
      }
    }
    v7[1] = *(_QWORD *)(a1 + 32);
    ++*(_DWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 32) = v7;
    if ( v11 != 15 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
LABEL_14:
    v7 = v26;
    ++v8;
    result = a3;
  }
  return result;
}
