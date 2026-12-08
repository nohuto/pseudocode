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

char __fastcall ExpAcquireSharedStarveExclusive(__int64 a1, char a2)
{
  volatile __int64 *v2; // rdi
  struct _KTHREAD *CurrentThread; // r14
  int v6; // r15d
  unsigned __int8 CurrentIrql; // si
  _QWORD *v8; // rdx
  int v9; // eax
  struct _KPRCB *CurrentPrcb; // r15
  unsigned __int64 v11; // r14
  struct _KTHREAD *v12; // rsi
  __int16 Group; // r13
  signed __int64 Object; // rdi
  int v15; // r12d
  _QWORD *Pool2; // rax
  _QWORD *v17; // rcx
  signed __int64 v18; // rax
  unsigned int i; // edx
  int v20; // ecx
  int v21; // eax
  unsigned int ThreadResourceHint; // eax
  int v24; // r9d
  struct _KTHREAD *v25; // rcx
  _QWORD *EmptyEntry; // rdx
  unsigned __int64 v27; // r8
  _QWORD *v28; // r10
  unsigned __int64 v29; // rcx
  _QWORD *v30; // r9
  __int64 v31; // rcx
  unsigned int v32; // edi
  unsigned int v33; // edi
  int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // edi
  unsigned int v37; // edi
  int v38; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-50h] BYREF
  __int128 v40; // [rsp+38h] [rbp-38h] BYREF
  __int128 v41; // [rsp+48h] [rbp-28h]
  __int128 v42; // [rsp+58h] [rbp-18h] BYREF
  __int64 v43; // [rsp+68h] [rbp-8h]
  unsigned __int8 GroupIndex; // [rsp+B0h] [rbp+40h]
  int v45; // [rsp+C0h] [rbp+50h]
  int v46; // [rsp+C8h] [rbp+58h]

  v2 = (volatile __int64 *)(a1 + 96);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v40 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v6 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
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
    v8 = (_QWORD *)_InterlockedExchange64(v2, (__int64)&LockHandle);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v2);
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
          v9 = *(_DWORD *)(a1 + 56) & 7;
          *(_QWORD *)(a1 + 48) = CurrentThread;
          *(_DWORD *)(a1 + 56) = v9 | 8;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          __incgsdword(0x90ACu);
          __incgsdword(0x9064u);
          if ( v6 )
          {
            v46 = *(_DWORD *)(a1 + 68);
            CurrentPrcb = KeGetCurrentPrcb();
            v11 = __rdtsc();
            ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
            v12 = KeGetCurrentThread();
            Group = CurrentPrcb->Group;
            LOWORD(v45) = Group;
            GroupIndex = CurrentPrcb->GroupIndex;
            HIWORD(v45) = GroupIndex;
            if ( (*(_DWORD *)(&v12[1].SwapListEntry + 1) & 1) == 0 )
            {
              Object = (signed __int64)v12[1].WaitBlock[0].Object;
              v15 = EtwpEthreadSyncTrackingSequence;
              if ( Object )
              {
                goto LABEL_13;
              }
              Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
              v17 = Pool2;
              if ( Pool2 )
              {
                Pool2[2] = a1;
                *(_QWORD *)((char *)Pool2 + 28) = 0x10000LL;
                *((_DWORD *)Pool2 + 10) = v15;
                Object = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v12[1].WaitBlock[0].Object,
                           (signed __int64)Pool2,
                           0LL);
                if ( !Object )
                {
LABEL_25:
                  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
                  v21 = *((_DWORD *)v17 + 8);
                  v17[1] = v11;
                  if ( v21 == 4 )
                  {
                    if ( *((_WORD *)v17 + 12) == Group && *((_BYTE *)v17 + 26) == GroupIndex )
                    {
                      *v17 = v11 - *v17;
                    }
                    else
                    {
                      *v17 = 1LL;
                    }
                  }
                  else
                  {
                    *v17 = 0LL;
                  }
                  *((_DWORD *)v17 + 6) = v45;
                  *((_DWORD *)v17 + 11) = v46;
                  *((_DWORD *)v17 + 8) = 1;
                  *((_DWORD *)v17 + 9) = 1;
                  return 1;
                }
                ExFreePoolWithTag(Pool2, 0);
LABEL_13:
                v18 = 0LL;
                for ( i = 0; i < 8; ++i )
                {
                  v20 = *(_DWORD *)(Object + 28);
                  if ( v20 == 0x10000 && *(_QWORD *)(Object + 16) == a1 && *(_DWORD *)(Object + 40) == v15 )
                  {
                    goto LABEL_24;
                  }
                  if ( !v18 )
                  {
                    if ( v20 )
                    {
                      if ( *(_DWORD *)(Object + 40) < v15 )
                      {
                        v18 = Object;
                        break;
                      }
                    }
                    else
                    {
                      v18 = Object;
                    }
                  }
                  Object += 64LL;
                }
                Object = v18;
                if ( v18 )
                {
                  *(_QWORD *)(v18 + 16) = a1;
                  *(_QWORD *)(v18 + 28) = 0x10000LL;
                  *(_DWORD *)(v18 + 36) = 0;
                  *(_QWORD *)v18 = 0LL;
                  *(_QWORD *)(v18 + 8) = 0LL;
                  *(_DWORD *)(v18 + 24) = 0;
                  *(_DWORD *)(v18 + 40) = v15;
                  *(_DWORD *)(v18 + 44) = 0;
                }
LABEL_24:
                v17 = (_QWORD *)Object;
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
          v36 = (*(_DWORD *)(a1 + 56) + 8) ^ ((unsigned __int8)*(_DWORD *)(a1 + 56) ^ (unsigned __int8)(*(_DWORD *)(a1 + 56) + 8)) & 7;
          *(_DWORD *)(a1 + 56) = v36;
          v37 = v36 >> 3;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          __incgsdword(0x90A8u);
          __incgsdword(0x9064u);
          if ( v6 )
          {
            PerfLogExecutiveResourceAcquire(65585, a1, v37, *(_DWORD *)(a1 + 68));
          }
          return 1;
        }
        EmptyEntry = ExpFindEmptyEntry(a1, &LockHandle);
        if ( EmptyEntry )
        {
          goto LABEL_54;
        }
      }
      ThreadResourceHint = ExpGetThreadResourceHint((__int64)CurrentThread);
      v25 = *(struct _KTHREAD **)(a1 + 48);
      EmptyEntry = (_QWORD *)(a1 + 48);
      if ( v25 != CurrentThread )
      {
        v27 = 0LL;
        v28 = 0LL;
        if ( v25 )
        {
          v27 = 1LL;
        }
        else
        {
          v28 = (_QWORD *)(a1 + 48);
          if ( v24 )
          {
            v28 = 0LL;
          }
        }
        if ( !ThreadResourceHint )
        {
          break;
        }
        v31 = *(_QWORD *)(a1 + 16);
        if ( !v31 )
        {
          break;
        }
        if ( ThreadResourceHint >= *(_DWORD *)(v31 + 8) )
        {
          break;
        }
        EmptyEntry = (_QWORD *)(v31 + 16LL * ThreadResourceHint);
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
    v29 = *(unsigned int *)(a1 + 64) + (unsigned __int64)*(unsigned int *)(a1 + 72);
    if ( EmptyEntry )
    {
      v30 = &EmptyEntry[2 * *((unsigned int *)EmptyEntry + 2)];
      EmptyEntry += 2;
      if ( v27 < v29 )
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
            if ( ++v27 == v29 )
            {
              EmptyEntry += 2;
              break;
            }
          }
          else if ( !v28 )
          {
            v28 = EmptyEntry;
          }
          EmptyEntry += 2;
        }
        while ( EmptyEntry != v30 );
      }
    }
    else
    {
      v30 = 0LL;
    }
    if ( v28 )
    {
      break;
    }
    if ( EmptyEntry < v30 )
    {
      v28 = EmptyEntry;
      if ( EmptyEntry )
      {
        break;
      }
    }
    ExpExpandResourceOwnerTable(a1, &LockHandle);
  }
  EmptyEntry = v28;
  KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)v28 - *(_DWORD *)(a1 + 16)) >> 4;
LABEL_54:
  if ( (struct _KTHREAD *)*EmptyEntry == CurrentThread )
  {
    v32 = (*((_DWORD *)EmptyEntry + 2) + 8) ^ ((unsigned __int8)*((_DWORD *)EmptyEntry + 2) ^ (unsigned __int8)(*((_DWORD *)EmptyEntry + 2) + 8)) & 7;
    *((_DWORD *)EmptyEntry + 2) = v32;
    v33 = v32 >> 3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x90B0u);
    __incgsdword(0x9064u);
    if ( v6 )
    {
      PerfLogExecutiveResourceAcquire(65617, a1, v33, *(_DWORD *)(a1 + 68));
    }
    return 1;
  }
  if ( *(char *)(a1 + 26) >= 0 )
  {
    ++*(_DWORD *)(a1 + 64);
    *(_WORD *)(a1 + 24) = 1;
    v34 = EmptyEntry[1] & 7;
    *EmptyEntry = CurrentThread;
    *((_DWORD *)EmptyEntry + 2) = v34 | 8;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_71;
  }
  if ( a2 )
  {
    v38 = *((_DWORD *)EmptyEntry + 2);
    *EmptyEntry = CurrentThread;
    *((_DWORD *)EmptyEntry + 2) = v38 & 7 | 8;
    ++*(_DWORD *)(a1 + 72);
    *((_QWORD *)&v42 + 1) = &v42;
    *(_QWORD *)&v42 = &v42;
    *((_QWORD *)&v40 + 1) = 0LL;
    *((_QWORD *)&v41 + 1) = 393217LL;
    *(_QWORD *)&v41 = CurrentThread;
    v43 = 0LL;
    RtlInsertHeadCircularList((__int64 *)(a1 + 32), &v40);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    __incgsdword(0x90B4u);
    if ( v6 )
    {
      PerfLogExecutiveResourceWait(65604, a1, 0);
    }
    ExpApplyPrewaitBoost(a1);
    ExpWaitForResource((_DWORD *)a1, (__int64)&v40, 66116);
LABEL_71:
    v35 = ExpGetThreadResourceHint((__int64)CurrentThread);
    ExpBoostIoAfterAcquire(a1, (__int64)CurrentThread, v35);
    __incgsdword(0x90ACu);
    __incgsdword(0x9064u);
    if ( v6 )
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
