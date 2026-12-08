/*
 * XREFs of ExpCancelTimer
 * Callers:
 *     ExpSetTimerObject
 *     ExTimerRundown
 *     NtCancelTimer
 * Callees:
 *     Feature_3439743290__private_IsEnabledDeviceUsageNoInline
 *     HvlNotifyLongSpinWait
 *     KeCancelTimer
 *     KeRemoveQueueDpcEx
 *     KiAcquireSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveQueueApc
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall ExpCancelTimer(PKTIMER a1)
{
  unsigned int v1; // r14d
  struct _LIST_ENTRY *Blink; // r13
  volatile signed __int32 *v4; // rbx
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *v6; // rcx
  struct _LIST_ENTRY *v7; // rdi
  unsigned __int8 CurrentIrql; // bp
  unsigned int v9; // ebx
  char v10; // bl
  struct _LIST_ENTRY *v11; // rcx
  struct _LIST_ENTRY *v12; // rdx
  struct _LIST_ENTRY *v13; // rcx
  volatile signed __int64 *v14; // rcx
  __int64 result; // rax
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v1 = 0;
  if ( ((__int64)a1[4].Dpc & 1) == 0 )
  {
    KeCancelTimer(a1);
    goto LABEL_49;
  }
  Blink = a1[1].Header.WaitListHead.Blink;
  if ( !(unsigned int)Feature_3439743290__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = (volatile signed __int32 *)&Blink[79];
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v4, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(Blink + 79);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&Blink[79]);
    }
    Flink = a1[3].TimerListEntry.Flink;
    if ( Flink->Blink != &a1[3].TimerListEntry )
    {
      goto LABEL_47;
    }
    v6 = a1[3].TimerListEntry.Blink;
    if ( v6->Flink != &a1[3].TimerListEntry )
    {
      goto LABEL_47;
    }
    v6->Flink = Flink;
    Flink->Blink = v6;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Blink[79], retaddr);
    }
    LOBYTE(a1[4].Dpc) &= ~1u;
  }
  if ( ((__int64)a1[4].Dpc & 2) != 0 && LOBYTE(a1[3].Processor)
    || KeCancelTimer(a1)
    || KeRemoveQueueDpcEx((PRKDPC)&a1[2].TimerListEntry, 0) )
  {
    v1 = 1;
  }
  v7 = a1[1].Header.WaitListHead.Blink;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&v7[4], 0LL) )
  {
    do
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( v7[4].Flink );
  }
  v10 = KiRemoveQueueApc((__int64)&a1[1].Header.WaitListHead);
  v7[4].Flink = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v10 )
  {
    ++v1;
  }
  if ( (unsigned int)Feature_3439743290__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = Blink + 79;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(v11);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)v11);
    }
    v12 = a1[3].TimerListEntry.Flink;
    if ( v12->Blink == &a1[3].TimerListEntry )
    {
      v13 = a1[3].TimerListEntry.Blink;
      if ( v13->Flink == &a1[3].TimerListEntry )
      {
        v13->Flink = v12;
        v12->Blink = v13;
        v14 = (volatile signed __int64 *)&Blink[79];
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd64(v14, 0LL);
          LOBYTE(a1[4].Dpc) &= ~1u;
        }
        else
        {
          KiReleaseSpinLockInstrumented(v14, retaddr);
          LOBYTE(a1[4].Dpc) &= ~1u;
        }
        goto LABEL_49;
      }
    }
LABEL_47:
    __fastfail(3u);
  }
LABEL_49:
  result = v1;
  LOBYTE(a1[3].Processor) = 0;
  return result;
}
