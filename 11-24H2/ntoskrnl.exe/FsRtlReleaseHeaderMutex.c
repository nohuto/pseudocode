/*
 * XREFs of FsRtlReleaseHeaderMutex
 * Callers:
 *     FsRtlpWaitForIoAtEof
 *     FsRtlReleaseEofLock
 * Callees:
 *     KeAbPreWakeupThread
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 */

void __fastcall FsRtlReleaseHeaderMutex(__int64 a1, volatile signed __int32 *a2)
{
  ULONG_PTR v2; // rbx
  unsigned __int64 v3; // rbp
  signed __int32 v4; // eax
  int v5; // ecx
  int v6; // edx
  signed __int32 v7; // ett
  char Priority; // r13
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // r15
  _QWORD *v11; // rsi
  _QWORD *v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  struct _KTHREAD *CurrentThread; // r10
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // eax
  char *v19; // r11
  __int64 v20; // rdx
  char v21; // cl
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  struct _KPRCB *v23; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  __int64 v27; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 *v28; // [rsp+78h] [rbp+10h]

  v28 = a2;
  if ( a2 )
  {
    _InterlockedIncrement(v28);
  }
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
  v3 = *(unsigned __int8 *)(v2 + 48);
  *(_QWORD *)(v2 + 8) = 0LL;
  v4 = _InterlockedCompareExchange((volatile signed __int32 *)v2, 1, 0);
  if ( !v4 )
  {
    goto LABEL_19;
  }
  v27 = 0LL;
  do
  {
    v5 = -1;
    v6 = v4 & 2;
    if ( (v4 & 2) != 0 )
    {
      v5 = 1;
    }
    v7 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)v2, v4 + v5, v4);
  }
  while ( v7 != v4 );
  if ( v6 )
  {
    goto LABEL_19;
  }
  Priority = KeGetCurrentThread()->Priority;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe((volatile signed __int32 *)(v2 + 24));
  *(_DWORD *)(v2 + 28) = 1;
  v11 = *(_QWORD **)(v2 + 32);
  while ( v11 != (_QWORD *)(v2 + 32) )
  {
    v12 = (_QWORD *)*v11;
    v13 = (__int64)v11;
    v11 = v12;
    v14 = *(_QWORD **)(v13 + 8);
    if ( v12[1] != v13 || *v14 != v13 )
    {
      __fastfail(3u);
    }
    *v14 = v12;
    v12[1] = v14;
    v21 = *(_BYTE *)(v13 + 16);
    switch ( v21 )
    {
      case 1:
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v13, *(unsigned __int16 *)(v13 + 18), &v27) )
        {
          goto LABEL_16;
        }
        break;
      case 2:
        *(_BYTE *)(v13 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v13 + 24), (__int64 *)v13);
LABEL_16:
        if ( (*(_DWORD *)(v2 + 28))-- == 1 )
        {
          goto LABEL_17;
        }
        break;
      case 4:
        *(_BYTE *)(v13 + 17) = 5;
        *(_DWORD *)(v2 + 28) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v13 + 24), (PVOID)(v2 + 24), (PVOID)v13);
        break;
      default:
        KiTryUnwaitThread((__int64)CurrentPrcb, v13, 256LL, 0LL);
        break;
    }
  }
LABEL_17:
  _InterlockedAnd((volatile signed __int32 *)(v2 + 24), 0xFFFFFF7F);
  if ( Priority )
  {
    Next = CurrentPrcb->DeferredReadyListHead.Next;
    if ( Next )
    {
      KeAbPreWakeupThread((__int64)&Next[-27], v2);
    }
  }
  KiExitDispatcher((unsigned __int64)CurrentPrcb, 0, 1, 1, CurrentIrql);
LABEL_19:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(v3);
  CurrentThread = KeGetCurrentThread();
  _disable();
  KernelAbEntries = CurrentThread->KernelAbEntries;
  for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
  {
    v19 = (char *)KernelAbEntries + 88 * i;
    v20 = *((_QWORD *)v19 + 2);
    if ( (v20 & 0x7FFFFFFFFFFFFFFCLL) == (v2 & 0x7FFFFFFFFFFFFFFCLL) && v19[26] && (v20 & 1) == 0 )
    {
      v19[26] = 0;
      KiAbEntryFreeAndEnableInterrupts((__int64)(v19 + 16), (__int64)CurrentThread, v2, 1, 0LL);
      return;
    }
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, v2, 0LL, 0LL);
  }
  v23 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v23->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v25 = *SchedulerAssist;
    do
    {
      v26 = v25;
      v25 = _InterlockedCompareExchange(SchedulerAssist, v25 & 0xFFDFFFFF, v25);
    }
    while ( v26 != v25 );
    if ( (v25 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v23);
    }
  }
  _enable();
}
