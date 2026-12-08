/*
 * XREFs of MiSetVadDeleted
 * Callers:
 *     MiCoalescePlaceholderAllocations
 *     MiDeleteVad
 *     MiFinishPlaceholderVadReplacement
 *     MiMapViewOfDataSection
 *     MiReserveUserMemory
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     MiLockVadCore
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 __fastcall MiSetVadDeleted(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  _KPROCESS *Process; // rbp
  ULONG_PTR Masks; // rbp
  __int64 *v5; // rax
  __int64 *v6; // rsi
  unsigned __int8 CurrentIrql; // si
  struct _KTHREAD *v8; // r11
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // eax
  char *v11; // r10
  __int64 v12; // rdx
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // r8
  int v17; // ett

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  Masks = (ULONG_PTR)Process[1].ActiveGroupsMask.Masks;
  v5 = KeAbPreAcquire(Masks, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)Masks, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)Masks, (char *)v5, Masks);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  MiLockVadTree(3);
  MiLockVadCore(a1, 1);
  _InterlockedOr((volatile signed __int32 *)(a1 + 48), 4u);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0x7FFFFFFCu);
  MiUnlockVadTree(3, 0x11u);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)Masks, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)Masks);
  }
  v8 = KeGetCurrentThread();
  _disable();
  KernelAbEntries = v8->KernelAbEntries;
  for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
  {
    v11 = (char *)KernelAbEntries + 88 * i;
    v12 = *((_QWORD *)v11 + 2);
    if ( (v12 & 0x7FFFFFFFFFFFFFFCLL) == (Masks & 0x7FFFFFFFFFFFFFFCLL) && v11[26] && (v12 & 1) == 0 )
    {
      v11[26] = 0;
      KiAbEntryFreeAndEnableInterrupts((__int64)(v11 + 16), (__int64)v8, Masks, 1, 0LL);
      goto LABEL_22;
    }
  }
  result = *((unsigned int *)&v8->MiscFlags + 1);
  if ( (result & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)v8, Masks, 0LL, 0LL);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    LODWORD(result) = *SchedulerAssist;
    do
    {
      v17 = result;
      result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
    }
    while ( v17 != (_DWORD)result );
    if ( (result & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
LABEL_22:
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = (__int64)&CurrentThread->152;
    if ( *(_QWORD *)result != result )
    {
      return KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
