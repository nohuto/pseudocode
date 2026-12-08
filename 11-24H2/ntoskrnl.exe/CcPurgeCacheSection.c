/*
 * XREFs of CcPurgeCacheSection
 * Callers:
 *     CcCoherencyFlushAndPurgeCache
 *     CcPurgeAndClearCacheSection
 *     CcSetFileSizesEx
 *     CcUninitializeCacheMap
 *     CcUnmapAndPurge
 *     CcZeroEndOfLastPage
 * Callees:
 *     CcDecrementOpenCount
 *     CcGetPartitionForSectionObject
 *     CcUninitializeCacheMap
 *     CcUnmapVacbArray
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MmCanFileBeTruncated
 *     MmPurgeSection
 *     MmTrimSection
 */

BOOLEAN __stdcall CcPurgeCacheSection(
        PSECTION_OBJECT_POINTERS SectionObjectPointer,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG Flags)
{
  __int64 v4; // r12
  char v5; // r13
  __int64 v6; // r15
  __int64 *v7; // rsi
  char v8; // r14
  PLARGE_INTEGER v9; // rdi
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v11; // rdx
  __int64 v12; // rbx
  char v13; // r13
  __int64 v14; // rax
  int v15; // esi
  BOOLEAN v16; // r14
  __int64 v17; // rbx
  __int64 v18; // r15
  LARGE_INTEGER v20; // rax
  _QWORD *i; // rsi
  _BYTE v22[4]; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+34h] [rbp-4Ch]
  __int64 v24; // [rsp+38h] [rbp-48h]
  __int64 v25; // [rsp+40h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE v26; // [rsp+48h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  PSECTION_OBJECT_POINTERS SectionPointera; // [rsp+C0h] [rbp+40h]
  char v30; // [rsp+D8h] [rbp+58h]

  v30 = Flags;
  v4 = Length;
  v5 = 0;
  *(_QWORD *)&v26.OldIrql = 0LL;
  v6 = 0LL;
  v7 = (__int64 *)SectionObjectPointer;
  v22[0] = 0;
  v23 = 0;
  v26.LockQueue.Next = 0LL;
  v26.LockQueue.Lock = &CcMasterLock;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v24 = 0LL;
  v8 = Flags;
  v9 = FileOffset;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v23 )
  {
    LOBYTE(FileOffset) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)FileOffset);
  }
  v26.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CcMasterLock, (__int64)&v26);
    if ( v11 )
    {
      KxWaitForLockOwnerShip((__int64)&v26, v11);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v26, (volatile __int64 *)&CcMasterLock);
  }
  v12 = v7[1];
  v25 = v12;
  if ( v12 )
  {
    v6 = *(_QWORD *)(v12 + 536);
    v24 = v6;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    ++*(_DWORD *)(v12 + 4);
    ++*(_DWORD *)(v12 + 544);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeReleaseInStackQueuedSpinLock(&v26);
  if ( v12 )
  {
    if ( v6 != CcGetPartitionForSectionObject((__int64)v7) )
    {
      KeBugCheckEx(0x34u, 0x14C6uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( (v8 & 1) != 0 )
    {
      for ( i = (_QWORD *)(v12 + 232); (_QWORD *)*i != i; CcUninitializeCacheMap(*(PFILE_OBJECT *)(*i - 88LL), 0LL, 0LL) )
      {
        ;
      }
      v7 = (__int64 *)SectionObjectPointer;
    }
    if ( (v8 & 8) != 0 )
    {
      if ( (int)MmTrimSection(v7, (unsigned __int64 *)&v9->QuadPart, v4, 0) < 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
        CcDecrementOpenCount(v12);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return 0;
      }
    }
    else
    {
      CcUnmapVacbArray(v12, (__int64 *)v9, v4, 0, 1, 0);
    }
    if ( v9 )
    {
      v5 = 1;
      v23 = 1;
    }
  }
  v13 = v5 | 2;
  if ( (v8 & 4) == 0 )
  {
    v13 = v23;
  }
  v14 = v4;
  v15 = (v8 & 4) != 0 ? 5 : -1;
  do
  {
    v16 = MmPurgeSection((__int64 *)SectionObjectPointer, (unsigned __int64 *)&v9->QuadPart, v14, v13, v22);
    if ( v16 )
    {
      break;
    }
    if ( (_DWORD)v4 )
    {
      break;
    }
    if ( !MmCanFileBeTruncated(SectionObjectPointer, v9) )
    {
      break;
    }
    if ( (v30 & 2) != 0 )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, &CcCollisionDelay);
    v14 = v4;
    --v15;
  }
  while ( v15 );
  v17 = v25;
  v18 = v24;
  if ( v25 )
  {
    if ( !(_DWORD)v4 )
    {
      if ( v9 )
      {
        v20 = *v9;
        if ( v9->QuadPart < *(_QWORD *)(v25 + 376) )
        {
          SectionPointera = (PSECTION_OBJECT_POINTERS)(v20.QuadPart + 0x3FFFF);
          LODWORD(SectionPointera) = (v20.LowPart + 0x3FFFF) & 0xFFFC0000;
          *(_QWORD *)(v25 + 376) = (char *)SectionPointera + 0x40000;
        }
      }
      else
      {
        *(_QWORD *)(v25 + 376) = 0LL;
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v18 + 768), &LockHandle);
    CcDecrementOpenCount(v17);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v16;
}
