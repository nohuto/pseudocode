/*
 * XREFs of ExpAcquireSharedStarveExclusive
 * Callers:
 *     CcPinFileData
 *     ExAcquireSharedStarveExclusive
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
 *     ExpExpandResourceOwnerTable
 *     ExpFindEmptyEntry
 *     ExpGetThreadResourceHint
 *     ExpWaitForResource
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     PerfLogExecutiveResourceAcquire
 *     PerfLogExecutiveResourceWait
 *     RtlInsertHeadCircularList
 */

char __fastcall ExpAcquireSharedStarveExclusive(__int64 a1, char a2, unsigned __int64 a3)
{
  volatile __int64 *v3; // rdi
  struct _KTHREAD *CurrentThread; // r14
  int v7; // r15d
  unsigned __int8 CurrentIrql; // si
  _QWORD *EmptyEntry; // rdx
  int v10; // eax
  struct _KPRCB *CurrentPrcb; // r15
  unsigned __int64 v12; // r14
  struct _KTHREAD *v13; // rsi
  __int16 Group; // r13
  signed __int64 Object; // rdi
  int v16; // r12d
  _QWORD *Pool2; // rax
  _QWORD *v18; // rcx
  signed __int64 v19; // rax
  unsigned int i; // edx
  int v21; // ecx
  int v22; // eax
  unsigned int ThreadResourceHint; // eax
  int v25; // r9d
  struct _KTHREAD *v26; // rcx
  _QWORD *v27; // r10
  unsigned __int64 v28; // rcx
  _QWORD *v29; // r9
  __int64 v30; // rcx
  unsigned int v31; // edi
  unsigned int v32; // edi
  int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // edi
  unsigned int v36; // edi
  int v37; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  __int128 v39; // [rsp+38h] [rbp-38h] BYREF
  __int128 v40; // [rsp+48h] [rbp-28h]
  __int128 v41; // [rsp+58h] [rbp-18h] BYREF
  __int64 v42; // [rsp+68h] [rbp-8h]
  unsigned __int8 GroupIndex; // [rsp+B0h] [rbp+40h]
  int v44; // [rsp+C0h] [rbp+50h]
  int v45; // [rsp+C8h] [rbp+58h]

  v3 = (volatile __int64 *)(a1 + 96);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v39 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v7 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  __incgsdword(0x90A4u);
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != LOBYTE(LockHandle.LockQueue.Next) )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    EmptyEntry = (_QWORD *)_InterlockedExchange64(v3, (__int64)&LockHandle);
    if ( EmptyEntry )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, EmptyEntry);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v3);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*(_DWORD *)(a1 + 64) )
        {
          *(_WORD *)(a1 + 24) = 1;
          *(_DWORD *)(a1 + 64) = 1;
          v10 = *(_DWORD *)(a1 + 56) & 7;
          *(_QWORD *)(a1 + 48) = CurrentThread;
          *(_DWORD *)(a1 + 56) = v10 | 8;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          __incgsdword(0x90ACu);
          __incgsdword(0x9064u);
          if ( v7 )
          {
            v45 = *(_DWORD *)(a1 + 68);
            CurrentPrcb = KeGetCurrentPrcb();
            v12 = __rdtsc();
            ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
            v13 = KeGetCurrentThread();
            Group = CurrentPrcb->Group;
            LOWORD(v44) = Group;
            GroupIndex = CurrentPrcb->GroupIndex;
            HIWORD(v44) = GroupIndex;
            if ( (*(_DWORD *)(&v13[1].SwapListEntry + 1) & 1) == 0 )
            {
              Object = (signed __int64)v13[1].WaitBlock[0].Object;
              v16 = EtwpEthreadSyncTrackingSequence;
              if ( Object )
              {
                goto LABEL_13;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
              v18 = Pool2;
              if ( Pool2 )
              {
                Pool2[2] = a1;
                *(_QWORD *)((char *)Pool2 + 28) = 0x10000LL;
                *((_DWORD *)Pool2 + 10) = v16;
                Object = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v13[1].WaitBlock[0].Object,
                           (signed __int64)Pool2,
                           0LL);
                if ( !Object )
                {
LABEL_25:
                  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
                  v22 = *((_DWORD *)v18 + 8);
                  v18[1] = v12;
                  if ( v22 == 4 )
                  {
                    if ( *((_WORD *)v18 + 12) == Group && *((_BYTE *)v18 + 26) == GroupIndex )
                    {
                      *v18 = v12 - *v18;
                    }
                    else
                    {
                      *v18 = 1LL;
                    }
                  }
                  else
                  {
                    *v18 = 0LL;
                  }
                  *((_DWORD *)v18 + 6) = v44;
                  *((_DWORD *)v18 + 11) = v45;
                  *((_DWORD *)v18 + 8) = 1;
                  *((_DWORD *)v18 + 9) = 1;
                  return 1;
                }
                ExFreePoolWithTag(Pool2, 0);
LABEL_13:
                v19 = 0LL;
                for ( i = 0; i < 8; ++i )
                {
                  v21 = *(_DWORD *)(Object + 28);
                  if ( v21 == 0x10000 && *(_QWORD *)(Object + 16) == a1 && *(_DWORD *)(Object + 40) == v16 )
                  {
                    goto LABEL_24;
                  }
                  if ( !v19 )
                  {
                    if ( v21 )
                    {
                      if ( *(_DWORD *)(Object + 40) < v16 )
                      {
                        v19 = Object;
                        break;
                      }
                    }
                    else
                    {
                      v19 = Object;
                    }
                  }
                  Object += 64LL;
                }
                Object = v19;
                if ( v19 )
                {
                  *(_QWORD *)(v19 + 16) = a1;
                  *(_QWORD *)(v19 + 28) = 0x10000LL;
                  *(_DWORD *)(v19 + 36) = 0;
                  *(_QWORD *)v19 = 0LL;
                  *(_QWORD *)(v19 + 8) = 0LL;
                  *(_DWORD *)(v19 + 24) = 0;
                  *(_DWORD *)(v19 + 40) = v16;
                  *(_DWORD *)(v19 + 44) = 0;
                }
LABEL_24:
                v18 = (_QWORD *)Object;
                if ( !Object )
                {
                  return 1;
                }
                goto LABEL_25;
              }
            }
          }
          return 1;
        }
        if ( *(char *)(a1 + 26) >= 0 )
        {
          break;
        }
        if ( *(struct _KTHREAD **)(a1 + 48) == CurrentThread )
        {
          v35 = (*(_DWORD *)(a1 + 56) + 8) ^ ((unsigned __int8)*(_DWORD *)(a1 + 56) ^ (unsigned __int8)(*(_DWORD *)(a1 + 56) + 8)) & 7;
          *(_DWORD *)(a1 + 56) = v35;
          v36 = v35 >> 3;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          __incgsdword(0x90A8u);
          __incgsdword(0x9064u);
          if ( v7 )
          {
            PerfLogExecutiveResourceAcquire(65585, a1, v36, *(_DWORD *)(a1 + 68));
          }
          return 1;
        }
        EmptyEntry = ExpFindEmptyEntry(a1, &LockHandle);
        if ( EmptyEntry )
        {
          goto LABEL_54;
        }
      }
      ThreadResourceHint = ExpGetThreadResourceHint((__int64)CurrentThread, EmptyEntry, a3, *(unsigned int *)(a1 + 76));
      v26 = *(struct _KTHREAD **)(a1 + 48);
      EmptyEntry = (_QWORD *)(a1 + 48);
      if ( v26 != CurrentThread )
      {
        a3 = 0LL;
        v27 = 0LL;
        if ( v26 )
        {
          a3 = 1LL;
        }
        else
        {
          v27 = (_QWORD *)(a1 + 48);
          if ( v25 )
          {
            v27 = 0LL;
          }
        }
        if ( !ThreadResourceHint )
        {
          break;
        }
        v30 = *(_QWORD *)(a1 + 16);
        if ( !v30 )
        {
          break;
        }
        if ( ThreadResourceHint >= *(_DWORD *)(v30 + 8) )
        {
          break;
        }
        EmptyEntry = (_QWORD *)(v30 + 16LL * ThreadResourceHint);
        if ( (struct _KTHREAD *)*EmptyEntry != CurrentThread )
        {
          break;
        }
      }
LABEL_53:
      if ( EmptyEntry )
      {
        goto LABEL_54;
      }
    }
    EmptyEntry = *(_QWORD **)(a1 + 16);
    v28 = *(unsigned int *)(a1 + 64) + (unsigned __int64)*(unsigned int *)(a1 + 72);
    if ( EmptyEntry )
    {
      v29 = &EmptyEntry[2 * *((unsigned int *)EmptyEntry + 2)];
      EmptyEntry += 2;
      if ( a3 < v28 )
      {
        do
        {
          if ( (struct _KTHREAD *)*EmptyEntry == CurrentThread )
          {
            KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)EmptyEntry - *(_DWORD *)(a1 + 16)) >> 4;
            goto LABEL_53;
          }
          if ( *EmptyEntry )
          {
            if ( ++a3 == v28 )
            {
              EmptyEntry += 2;
              break;
            }
          }
          else if ( !v27 )
          {
            v27 = EmptyEntry;
          }
          EmptyEntry += 2;
        }
        while ( EmptyEntry != v29 );
      }
    }
    else
    {
      v29 = 0LL;
    }
    if ( v27 )
    {
      break;
    }
    if ( EmptyEntry < v29 )
    {
      v27 = EmptyEntry;
      if ( EmptyEntry )
      {
        break;
      }
    }
    ExpExpandResourceOwnerTable(a1, &LockHandle);
  }
  EmptyEntry = v27;
  KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)v27 - *(_DWORD *)(a1 + 16)) >> 4;
LABEL_54:
  if ( (struct _KTHREAD *)*EmptyEntry == CurrentThread )
  {
    v31 = (*((_DWORD *)EmptyEntry + 2) + 8) ^ ((unsigned __int8)*((_DWORD *)EmptyEntry + 2) ^ (unsigned __int8)(*((_DWORD *)EmptyEntry + 2) + 8)) & 7;
    *((_DWORD *)EmptyEntry + 2) = v31;
    v32 = v31 >> 3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x90B0u);
    __incgsdword(0x9064u);
    if ( v7 )
    {
      PerfLogExecutiveResourceAcquire(65617, a1, v32, *(_DWORD *)(a1 + 68));
    }
    return 1;
  }
  if ( *(char *)(a1 + 26) >= 0 )
  {
    ++*(_DWORD *)(a1 + 64);
    *(_WORD *)(a1 + 24) = 1;
    v33 = EmptyEntry[1] & 7;
    *EmptyEntry = CurrentThread;
    *((_DWORD *)EmptyEntry + 2) = v33 | 8;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_71;
  }
  if ( a2 )
  {
    v37 = *((_DWORD *)EmptyEntry + 2);
    *EmptyEntry = CurrentThread;
    *((_DWORD *)EmptyEntry + 2) = v37 & 7 | 8;
    ++*(_DWORD *)(a1 + 72);
    *((_QWORD *)&v41 + 1) = &v41;
    *(_QWORD *)&v41 = &v41;
    *((_QWORD *)&v39 + 1) = 0LL;
    *((_QWORD *)&v40 + 1) = 393217LL;
    *(_QWORD *)&v40 = CurrentThread;
    v42 = 0LL;
    RtlInsertHeadCircularList((__int64 *)(a1 + 32), &v39);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x90B4u);
    if ( v7 )
    {
      PerfLogExecutiveResourceWait(65604, a1, 0);
    }
    ExpApplyPrewaitBoost(a1);
    ExpWaitForResource((_DWORD *)a1, (__int64)&v39, 66116);
LABEL_71:
    v34 = ExpGetThreadResourceHint((__int64)CurrentThread);
    ExpBoostIoAfterAcquire(a1, (__int64)CurrentThread, v34);
    __incgsdword(0x90ACu);
    __incgsdword(0x9064u);
    if ( v7 )
    {
      PerfLogExecutiveResourceAcquire(65601, a1, 1u, *(_DWORD *)(a1 + 68));
    }
    return 1;
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x90B8u);
    return 0;
  }
}
