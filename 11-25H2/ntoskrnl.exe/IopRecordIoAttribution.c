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

__int64 __fastcall IopRecordIoAttribution(unsigned __int64 *a1, IO_ATTRIBUTION_INFORMATION *a2, char a3)
{
  ULONG AllFlags; // eax
  int v6; // r8d
  unsigned __int64 *v8; // rdi
  ULONGLONG CurrentTime; // rsi
  ULONGLONG v10; // r15
  ULONGLONG v11; // rdx
  unsigned __int8 CurrentIrql; // r12
  _QWORD *v13; // rdx
  unsigned __int64 v14; // rax
  unsigned int v15; // ebx
  ULONGLONG ServiceStartTime; // rcx
  unsigned __int64 v18; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  AllFlags = a2->Flags.AllFlags;
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned __int8)AllFlags == 3 )
  {
    v8 = a1 + 10;
  }
  else if ( (unsigned __int8)AllFlags == 4 )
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
  CurrentTime = a2->CurrentTime;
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
  if ( (a2->Flags.AllFlags & 0x100) != 0 )
  {
    v14 = a1[9];
    if ( !v14 || CurrentTime < a1[8] )
    {
      a1[8] = CurrentTime;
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
    if ( !_bittest((const signed __int32 *)&a2->Flags, 9u) )
    {
      ServiceStartTime = a1[6];
      if ( ServiceStartTime <= a2->ServiceStartTime )
      {
        ServiceStartTime = a2->ServiceStartTime;
      }
      if ( CurrentTime >= ServiceStartTime )
      {
        a1[6] = CurrentTime;
        v11 = CurrentTime - ServiceStartTime;
      }
      CurrentTime = a2->ServiceStartTime;
    }
    v18 = a1[7];
    if ( v18 <= a1[8] )
    {
      v18 = a1[8];
    }
    if ( CurrentTime >= v18 )
    {
      a1[7] = CurrentTime;
      v10 = CurrentTime - v18;
    }
    v8[1] += v10;
    if ( !_bittest((const signed __int32 *)&a2->Flags, 9u) )
    {
      v8[2] += v11;
      v8[3] += a2->Length;
      v8[4] += (IopDiskIoAttributionBaseIoSize + a2->Length - 1) / IopDiskIoAttributionBaseIoSize;
    }
  }
  v15 = 0;
  if ( v6 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v15;
}
