/*
 * XREFs of KePulseEvent
 * Callers:
 *     DifKePulseEventWrapper
 *     KeBalanceSetManager
 *     MiNotifyMemoryChange
 *     MiPulseCommitSignal
 *     MiPulseLowAvailableEvent
 *     MiWorkingSetManager
 *     MmResourcesAvailable
 *     NtPulseEvent
 * Callees:
 *     KeInsertQueueDpc
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

LONG __stdcall KePulseEvent(PRKEVENT Event, KPRIORITY Increment, BOOLEAN Wait)
{
  char v3; // di
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // rbp
  LONG SignalState; // r12d
  LIST_ENTRY *p_WaitListHead; // r14
  struct _LIST_ENTRY *Flink; // rsi
  __int64 v10; // rax
  char v11; // cl
  __int64 v12; // r8
  struct _LIST_ENTRY *v14; // rdx
  __int64 v15; // rax
  struct _LIST_ENTRY *v16; // rcx
  char v17; // cl

  v3 = Event->Header.Type & 0x7F;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(&Event->Header.Lock);
  SignalState = Event->Header.SignalState;
  if ( !SignalState )
  {
    Event->Header.SignalState = 1;
    p_WaitListHead = &Event->Header.WaitListHead;
    Flink = Event->Header.WaitListHead.Flink;
    if ( !v3 )
    {
      while ( 1 )
      {
        if ( Flink == p_WaitListHead )
        {
          Event->Header.WaitListHead.Blink = &Event->Header.WaitListHead;
          Event->Header.WaitListHead.Flink = &Event->Header.WaitListHead;
          goto LABEL_10;
        }
        v10 = (__int64)Flink;
        Flink = Flink->Flink;
        v11 = *(_BYTE *)(v10 + 16);
        if ( v11 == 1 )
        {
          break;
        }
        if ( v11 == 2 )
        {
          *(_BYTE *)(v10 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v10 + 24), (__int64 *)v10);
        }
        else if ( v11 == 4 )
        {
          *(_BYTE *)(v10 + 17) = 5;
          Event->Header.SignalState = 0;
          KeInsertQueueDpc(*(PRKDPC *)(v10 + 24), Event, (PVOID)v10);
        }
        else
        {
          v12 = 256LL;
LABEL_8:
          KiTryUnwaitThread((__int64)CurrentPrcb, v10, v12, 0LL);
        }
      }
      v12 = *(unsigned __int16 *)(v10 + 18);
      goto LABEL_8;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        if ( Flink == p_WaitListHead )
        {
          goto LABEL_10;
        }
        v14 = Flink->Flink;
        v15 = (__int64)Flink;
        Flink = v14;
        v16 = *(struct _LIST_ENTRY **)(v15 + 8);
        if ( v14->Blink != (struct _LIST_ENTRY *)v15 || v16->Flink != (struct _LIST_ENTRY *)v15 )
        {
          __fastfail(3u);
        }
        v16->Flink = v14;
        v14->Blink = v16;
        v17 = *(_BYTE *)(v15 + 16);
        if ( v17 != 1 )
        {
          break;
        }
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v15, *(unsigned __int16 *)(v15 + 18), 0LL) )
        {
LABEL_21:
          if ( Event->Header.SignalState-- == 1 )
          {
            goto LABEL_10;
          }
        }
      }
      if ( v17 == 2 )
      {
        *(_BYTE *)(v15 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v15 + 24), (__int64 *)v15);
        goto LABEL_21;
      }
      if ( v17 == 4 )
      {
        *(_BYTE *)(v15 + 17) = 5;
        Event->Header.SignalState = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v15 + 24), Event, (PVOID)v15);
      }
      else
      {
        KiTryUnwaitThread((__int64)CurrentPrcb, v15, 256LL, 0LL);
      }
    }
  }
LABEL_10:
  Event->Header.SignalState = 0;
  _InterlockedAnd(&Event->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, CurrentIrql);
  return SignalState;
}
