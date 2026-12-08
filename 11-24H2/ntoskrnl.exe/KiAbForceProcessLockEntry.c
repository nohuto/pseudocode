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

__int64 __fastcall KiAbForceProcessLockEntry(_KLOCK_ENTRY *a1)
{
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // r13
  _KLOCK_ENTRY_LOCK_STATE v4; // r14
  __int64 v5; // r14
  _KLOCK_ENTRY *LockedHeadEntry; // rax
  __int64 v7; // rsi
  int v8; // ebx
  signed __int8 CpuPriorityKey; // al
  int v10; // r10d
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  signed __int8 v13; // [rsp+90h] [rbp+40h]
  int v14; // [rsp+98h] [rbp+48h] BYREF
  struct _SINGLE_LIST_ENTRY v15; // [rsp+A0h] [rbp+50h] BYREF

  v15.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags != LOBYTE(v15.Next) )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v4.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)a1->LockState;
  v14 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)&v4.0 & 0x7FFFFFFFFFFFFFFCLL;
  if ( v5 && (a1->StaticByte & 0x80u) == 0 )
  {
    v5 |= 0x8000000000000000uLL;
  }
  LockedHeadEntry = (_KLOCK_ENTRY *)KiAbEntryGetLockedHeadEntry((__int64)a1, 1LL, &LockHandle);
  v7 = (__int64)LockedHeadEntry;
  if ( !LockedHeadEntry )
  {
    v8 = 320;
    goto LABEL_19;
  }
  if ( !a1->WaitingByte )
  {
    v8 = 320;
    goto LABEL_18;
  }
  v8 = 328;
  if ( a1 != LockedHeadEntry )
  {
    KiAbEntryUpdateWaiterTreePosition((__int64)a1, (__int64)LockedHeadEntry);
    v8 = 360;
  }
  KiAbDetermineMinOwnerCpuPriority(v7, (char *)&v14);
  KiAbTryIncrementIoWaiterCounts(a1, v7);
  CpuPriorityKey = KiAbEntryGetCpuPriorityKey((__int64)a1);
  v13 = CpuPriorityKey;
  if ( (char)v14 >= CpuPriorityKey )
  {
    if ( !v10 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v8 |= 2u;
      goto LABEL_19;
    }
    goto LABEL_15;
  }
  if ( v10 )
  {
LABEL_15:
    KiAbIoBoostOwners(v7, v10, (__int64 *)&v15, 0LL, &CurrentPrcb->AbSelfIoBoostsList.Next);
    CpuPriorityKey = v13;
  }
  KiAbCpuBoostOwners(v7, CpuPriorityKey, (__int64 *)&v15, 0LL, &CurrentPrcb->AbSelfIoBoostsList.Next);
LABEL_18:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_19:
  if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostProcessLockEntry(a1[-(a1->StaticByte & 0x3F) - 1].EntryLock, v5, v8);
  }
  LOBYTE(result) = KiProcessDeferredReadyList(CurrentPrcb, &v15, CurrentIrql);
  return result;
}
