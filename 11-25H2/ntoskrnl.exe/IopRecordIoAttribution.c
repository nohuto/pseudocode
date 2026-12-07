/*
 * XREFs of IopRecordIoAttribution
 * Callers:
 *     IoDiskIoAttributionQuery
 *     IoRecordIoAttribution
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopRecordIoAttribution(unsigned __int64 *a1, __int64 a2, char a3)
{
  int v5; // eax
  int v6; // r8d
  _QWORD *v8; // rdi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int8 CurrentIrql; // r12
  _QWORD *v13; // rdx
  unsigned __int64 v14; // rax
  unsigned int v15; // ebx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v5 = *(_DWORD *)(a2 + 4);
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned __int8)v5 == 3 )
  {
    v8 = a1 + 10;
  }
  else if ( (unsigned __int8)v5 == 4 )
  {
    v8 = a1 + 15;
  }
  else
  {
    if ( (a3 & 1) == 0 )
    {
      return (unsigned int)-1073741637;
    }
    v8 = a1 + 10;
    if ( !a1[10] )
    {
      v8 = a1 + 15;
      if ( !a1[15] )
      {
        return 0;
      }
    }
  }
  v9 = *(_QWORD *)(a2 + 24);
  v10 = 0LL;
  v11 = 0LL;
  if ( (a3 & 2) == 0 )
  {
    LockHandle.LockQueue.Next = 0LL;
    v6 = 1;
    LockHandle.LockQueue.Lock = a1 + 5;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
      v6 = 1;
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v13 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a1 + 5, (__int64)&LockHandle);
      if ( !v13 )
      {
LABEL_8:
        v11 = 0LL;
        goto LABEL_9;
      }
      KxWaitForLockOwnerShip((__int64)&LockHandle, v13);
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)a1 + 5);
    }
    v6 = 1;
    goto LABEL_8;
  }
LABEL_9:
  if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
  {
    v14 = a1[9];
    if ( !v14 || v9 < a1[8] )
    {
      a1[8] = v9;
    }
    a1[9] = v14 + 1;
    ++*v8;
  }
  else
  {
    if ( (a3 & 1) == 0 )
    {
      --a1[9];
      --*v8;
    }
    if ( !_bittest((const signed __int32 *)(a2 + 4), 9u) )
    {
      v17 = a1[6];
      if ( v17 <= *(_QWORD *)(a2 + 16) )
      {
        v17 = *(_QWORD *)(a2 + 16);
      }
      if ( v9 >= v17 )
      {
        a1[6] = v9;
        v11 = v9 - v17;
      }
      v9 = *(_QWORD *)(a2 + 16);
    }
    v18 = a1[7];
    if ( v18 <= a1[8] )
    {
      v18 = a1[8];
    }
    if ( v9 >= v18 )
    {
      a1[7] = v9;
      v10 = v9 - v18;
    }
    v8[1] += v10;
    if ( !_bittest((const signed __int32 *)(a2 + 4), 9u) )
    {
      v8[2] += v11;
      v8[3] += *(unsigned int *)(a2 + 8);
      v8[4] += (IopDiskIoAttributionBaseIoSize + *(_DWORD *)(a2 + 8) - 1) / (unsigned int)IopDiskIoAttributionBaseIoSize;
    }
  }
  v15 = 0;
  if ( v6 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v15;
}
