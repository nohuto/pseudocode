/*
 * XREFs of KiAbForceProcessLockEntry
 * Callers:
 *     KeAbMarkCrossThreadReleasable
 * Callees:
 *     EtwTraceAutoBoostProcessLockEntry
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAbCpuBoostOwners
 *     KiAbDetermineMinOwnerCpuPriority
 *     KiAbEntryGetCpuPriorityKey
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryUpdateWaiterTreePosition
 *     KiAbIoBoostOwners
 *     KiAbTryIncrementIoWaiterCounts
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiAbForceProcessLockEntry(_BYTE *a1)
{
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // r13
  __int64 v4; // r14
  __int64 v5; // r14
  _QWORD *LockedHeadEntry; // rax
  __int64 v7; // r8
  __int64 v8; // rsi
  int v9; // ebx
  signed __int8 CpuPriorityKey; // al
  int v11; // r10d
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  signed __int8 v14; // [rsp+90h] [rbp+40h]
  int v15; // [rsp+98h] [rbp+48h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+50h] BYREF

  v16 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != (unsigned __int8)v16 )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = *(_QWORD *)a1;
  v15 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = v4 & 0x7FFFFFFFFFFFFFFCLL;
  if ( v5 && (char)a1[8] >= 0 )
  {
    v5 |= 0x8000000000000000uLL;
  }
  LockedHeadEntry = KiAbEntryGetLockedHeadEntry((__int64)a1, 1LL, &LockHandle);
  v8 = (__int64)LockedHeadEntry;
  if ( !LockedHeadEntry )
  {
    v9 = 320;
    goto LABEL_19;
  }
  if ( !a1[9] )
  {
    v9 = 320;
    goto LABEL_18;
  }
  v9 = 328;
  if ( a1 != (_BYTE *)LockedHeadEntry )
  {
    KiAbEntryUpdateWaiterTreePosition((__int64)a1, (__int64)LockedHeadEntry);
    v9 = 360;
  }
  KiAbDetermineMinOwnerCpuPriority(v8, (char *)&v15);
  KiAbTryIncrementIoWaiterCounts(a1, v8);
  CpuPriorityKey = KiAbEntryGetCpuPriorityKey((__int64)a1);
  v14 = CpuPriorityKey;
  if ( (char)v15 >= CpuPriorityKey )
  {
    if ( !v11 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v9 |= 2u;
      goto LABEL_19;
    }
    goto LABEL_15;
  }
  if ( v11 )
  {
LABEL_15:
    KiAbIoBoostOwners(v8, v11, &v16, 0LL, &CurrentPrcb->AbSelfIoBoostsList.Next);
    CpuPriorityKey = v14;
  }
  KiAbCpuBoostOwners(v8, CpuPriorityKey, &v16, 0LL, &CurrentPrcb->AbSelfIoBoostsList.Next);
LABEL_18:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_19:
  if ( (WORD2(xmmword_140FC7B50) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostProcessLockEntry(*(_QWORD *)&a1[-88 * (a1[8] & 0x3F) - 16], v5, v9);
  }
  LOBYTE(v7) = CurrentIrql;
  return KiProcessDeferredReadyList(CurrentPrcb, &v16, v7);
}
