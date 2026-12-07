/*
 * XREFs of ExAcquireSharedWaitForExclusive
 * Callers:
 *     DifExAcquireSharedWaitForExclusiveWrapper
 *     ExEnterCriticalRegionAndAcquireSharedWaitForExclusive
 *     FsRtlAcquireFileForModWriteEx
 * Callees:
 *     ExpApplyPrewaitBoost
 *     ExpBoostIoAfterAcquire
 *     ExpFindCurrentThread
 *     ExpFindEmptyEntry
 *     ExpGetThreadResourceHint
 *     ExpTryAcquireResourceShared
 *     ExpWaitForResource
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     PerfLogExecutiveResourceAcquire
 *     PerfLogExecutiveResourceWait
 *     RtlInsertHeadCircularList
 */

BOOLEAN __stdcall ExAcquireSharedWaitForExclusive(PERESOURCE Resource, BOOLEAN Wait)
{
  struct _KTHREAD *CurrentThread; // r14
  int v5; // r15d
  BOOLEAN v6; // si
  ULONG v7; // ecx
  unsigned int ThreadResourceHint; // eax
  _QWORD *v10; // rax
  int v11; // esi
  unsigned int v12; // esi
  ULONG ActiveEntries; // edx
  unsigned int v14; // esi
  unsigned int v15; // eax
  ULONG v16; // esi
  _QWORD *EmptyEntry; // rax
  _QWORD *v18; // rsi
  int v19; // ecx
  _QWORD *v20; // rax
  int v21; // ecx
  unsigned int v22; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int128 v24; // [rsp+48h] [rbp-38h] BYREF
  __int128 v25; // [rsp+58h] [rbp-28h]
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF
  __int64 v27; // [rsp+78h] [rbp-8h]

  v27 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  v5 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  __incgsdword(0x90BCu);
  KeAcquireInStackQueuedSpinLock(&Resource->SpinLock, &LockHandle);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !Resource->ActiveEntries )
      {
        v6 = ExpTryAcquireResourceShared((__int64)Resource);
        v7 = Resource->OwnerEntry.TableSize & 7;
        Resource->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)CurrentThread;
        Resource->OwnerEntry.TableSize = v7 | 8;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        __incgsdword(0x90C4u);
        __incgsdword(0x9064u);
        if ( v5 )
        {
          PerfLogExecutiveResourceAcquire(65601, (__int64)Resource, 1u, Resource->ContentionCount);
        }
        return v6;
      }
      if ( (Resource->Flag & 0x80) != 0 )
      {
        break;
      }
      if ( Resource->NumberOfExclusiveWaiters )
      {
        goto LABEL_26;
      }
      ThreadResourceHint = ExpGetThreadResourceHint((__int64)CurrentThread);
      v10 = ExpFindCurrentThread(
              (__int64)Resource,
              (__int64)CurrentThread,
              (__int64)&LockHandle,
              1,
              1,
              ThreadResourceHint);
      if ( v10 )
      {
        v11 = *((_DWORD *)v10 + 2);
        if ( *v10 )
        {
          v12 = (v11 + 8) ^ ((unsigned __int8)(v11 + 8) ^ (unsigned __int8)v11) & 7;
          *((_DWORD *)v10 + 2) = v12;
        }
        else
        {
          *v10 = CurrentThread;
          v12 = v11 & 7 | 8;
          *((_DWORD *)v10 + 2) = v12;
          ActiveEntries = Resource->ActiveEntries;
          if ( !ActiveEntries || (Resource->ReservedLowFlags & 0x80u) == 0 && !Resource->NumberOfExclusiveWaiters )
          {
            Resource->ActiveCount = 1;
            Resource->ActiveEntries = ActiveEntries + 1;
            v12 = *((_DWORD *)v10 + 2);
          }
        }
        v14 = v12 >> 3;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v15 = 37064;
        if ( v14 == 1 )
        {
          v15 = 37060;
        }
        __incgsdword(v15);
        __incgsdword(0x90C8u);
        if ( v5 )
        {
          v19 = 65617;
          if ( v14 == 1 )
          {
            v19 = 65601;
          }
          PerfLogExecutiveResourceAcquire(v19, (__int64)Resource, 1u, Resource->ContentionCount);
        }
        return 1;
      }
    }
    if ( (struct _KTHREAD *)Resource->OwnerEntry.OwnerThread == CurrentThread )
    {
      break;
    }
LABEL_26:
    if ( !Wait )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x90D0u);
      return 0;
    }
    if ( (Resource->Flag & 0x80) == 0 )
    {
      v18 = 0LL;
      goto LABEL_36;
    }
    EmptyEntry = ExpFindEmptyEntry((__int64)Resource, &LockHandle);
    v18 = EmptyEntry;
    if ( EmptyEntry )
    {
      *EmptyEntry = CurrentThread;
      *((_DWORD *)EmptyEntry + 2) = EmptyEntry[1] & 7 | 8;
LABEL_36:
      v24 = 0uLL;
      *((_QWORD *)&v26 + 1) = &v26;
      *(_QWORD *)&v26 = &v26;
      ++Resource->NumberOfSharedWaiters;
      *((_QWORD *)&v25 + 1) = 393217LL;
      *(_QWORD *)&v25 = CurrentThread;
      v27 = 0LL;
      RtlInsertHeadCircularList((__int64 *)&Resource->SharedWaiters, &v24);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x90CCu);
      if ( v5 )
      {
        PerfLogExecutiveResourceWait(65604, (__int64)Resource, 0);
      }
      ExpApplyPrewaitBoost((__int64)Resource);
      ExpWaitForResource(Resource, (__int64)&v24, 66116);
      if ( !v18 )
      {
        KeAcquireInStackQueuedSpinLock(&Resource->SpinLock, &LockHandle);
        do
        {
          v20 = ExpFindCurrentThread((__int64)Resource, (__int64)CurrentThread, (__int64)&LockHandle, 1, 1, 0);
        }
        while ( !v20 );
        v21 = v20[1] & 7;
        *v20 = CurrentThread;
        *((_DWORD *)v20 + 2) = v21 | 8;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v22 = ExpGetThreadResourceHint((__int64)CurrentThread);
      ExpBoostIoAfterAcquire((__int64)Resource, (__int64)CurrentThread, v22);
      __incgsdword(0x90C4u);
      __incgsdword(0x9064u);
      if ( v5 )
      {
        PerfLogExecutiveResourceAcquire(65601, (__int64)Resource, 1u, Resource->ContentionCount);
      }
      return 1;
    }
  }
  v16 = (Resource->OwnerEntry.TableSize + 8) ^ ((unsigned __int8)*(_DWORD *)&Resource->OwnerEntry.0 ^ (unsigned __int8)(Resource->OwnerEntry.TableSize + 8)) & 7;
  Resource->OwnerEntry.TableSize = v16;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  __incgsdword(0x90C0u);
  __incgsdword(0x9064u);
  if ( v5 )
  {
    PerfLogExecutiveResourceAcquire(65585, (__int64)Resource, v16 >> 3, Resource->ContentionCount);
  }
  return 1;
}
