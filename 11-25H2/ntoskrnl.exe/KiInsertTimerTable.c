/*
 * XREFs of KiInsertTimerTable
 * Callers:
 *     ExpSetTimerObject
 *     KeSetTimer
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiResumeThread
 *     KiSetTimerEx
 *     KiTimerWaitTest
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveEntryTimer
 *     KiSendClockInterruptToTargetProcessor
 */

_BOOL8 __fastcall KiInsertTimerTable(struct _KPRCB *a1, PKTIMER a2, PKDPC a3, unsigned int a4, char *a5)
{
  BOOL v5; // ebp
  unsigned int v8; // ebx
  unsigned int Number; // edx
  _ULARGE_INTEGER DueTime; // r13
  unsigned int v11; // r15d
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  struct _LIST_ENTRY *v14; // r12
  struct _LIST_ENTRY *v15; // rsi
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // r8
  _LIST_ENTRY *p_TimerListEntry; // rax
  unsigned __int64 v19; // r8
  char GroupIndex; // cl
  unsigned __int64 v21; // rax
  struct _LIST_ENTRY *v22; // rcx
  struct _LIST_ENTRY *v23; // rax
  struct _KPRCB *v24; // r11
  char v25; // di
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned int v29; // r10d
  volatile signed __int32 *v30; // rcx
  int v31; // eax
  signed __int32 v32[8]; // [rsp+0h] [rbp-78h] BYREF
  struct _KPRCB *v33; // [rsp+20h] [rbp-58h]
  volatile signed __int64 *v34; // [rsp+28h] [rbp-50h] BYREF
  __int64 v35; // [rsp+30h] [rbp-48h]
  _KTIMER_TABLE *p_TimerTable; // [rsp+38h] [rbp-40h]

  v5 = 0;
  v8 = 0;
  if ( !a2->Period )
  {
    a2->Header.SignalState = 0;
  }
  Number = 0;
  if ( !KiSerializeTimerExpiration )
  {
    if ( a3 && (v31 = a3->Number, (unsigned __int16)v31 >= 0x800u) )
    {
      Number = v31 - 2048;
    }
    else
    {
      Number = a1->Number;
      if ( (a1->IdleState & 0x10) != 0 )
      {
        v19 = a1->SchedulerSubNode->NonParkedSet & a1->SchedulerSubNode->Affinity.Mask;
        if ( v19 )
        {
          GroupIndex = a1->GroupIndex;
          _BitScanForward64(&v21, __ROR8__(v19, GroupIndex));
          Number = *((_DWORD *)qword_140F23608 + 64 * a1->Group + (((unsigned __int8)v21 + GroupIndex) & 0x3F));
        }
      }
    }
  }
  DueTime = a2->DueTime;
  a2->Processor = Number;
  v11 = 0;
  v35 = a4;
  v12 = (unsigned __int64)a2->TimerType << 8;
  v33 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + Number);
  v13 = (__int64)v33->TimerTable.TimerEntries + 32 * v12 + 32 * a4;
  p_TimerTable = &v33->TimerTable;
  v14 = (struct _LIST_ENTRY *)(v13 + 8);
  v15 = (struct _LIST_ENTRY *)(v13 + 8);
  while ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
  {
    do
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)v13 );
  }
  Flink = v14->Flink;
  v34 = (volatile signed __int64 *)v13;
  if ( Flink == v14 )
  {
    v8 = 6;
  }
  else
  {
    Blink = Flink[-1].Blink;
    if ( DueTime.QuadPart > (unsigned __int64)Blink )
    {
      if ( DueTime.QuadPart - (unsigned __int64)Blink <= (unsigned __int64)KeMaximumIncrement >> 2 )
      {
        v22 = *(struct _LIST_ENTRY **)(v13 + 16);
        v15 = Flink;
        if ( Flink != v22 )
        {
          do
          {
            v23 = v15->Flink;
            if ( (struct _LIST_ENTRY *)DueTime.QuadPart <= v15->Flink[-1].Blink )
            {
              break;
            }
            v15 = v15->Flink;
          }
          while ( v23 != v22 );
        }
      }
      else
      {
        v15 = *(struct _LIST_ENTRY **)(v13 + 16);
        do
        {
          if ( (struct _LIST_ENTRY *)DueTime.QuadPart >= v15[-1].Blink )
          {
            break;
          }
          v15 = v15->Blink;
        }
        while ( v15 != v14 );
      }
    }
    else
    {
      v8 = DueTime.QuadPart < (unsigned __int64)Blink ? 2 : 0;
    }
    Flink = v15->Flink;
  }
  p_TimerListEntry = &a2->TimerListEntry;
  if ( Flink->Blink != v15 )
  {
    __fastfail(3u);
  }
  v24 = v33;
  a2->TimerListEntry.Blink = v15;
  p_TimerListEntry->Flink = Flink;
  Flink->Blink = p_TimerListEntry;
  v15->Flink = p_TimerListEntry;
  if ( (v8 & 2) == 0 )
  {
    v25 = 0;
    goto LABEL_35;
  }
  *(_ULARGE_INTEGER *)(v13 + 24) = DueTime;
  _InterlockedOr(v32, 0);
  if ( v8 < 4 )
  {
    v29 = a4;
  }
  else
  {
    v27 = qword_140FC9548[2 * v24->Group];
    if ( KiSerializeTimerExpiration )
    {
      v29 = a4;
      v28 = a4 & 0x3F;
      v30 = (volatile signed __int32 *)(v27 + 8 * ((unsigned __int64)a4 >> 6));
    }
    else
    {
      v28 = v24->GroupIndex;
      v29 = a4;
      v30 = (volatile signed __int32 *)((v35 << 6) + v27);
    }
    _interlockedbittestandset64(v30, v28);
  }
  if ( DueTime.QuadPart <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    if ( a5 )
    {
      v25 = 1;
      goto LABEL_46;
    }
    v8 |= 1u;
    KiRemoveEntryTimer((__int64)p_TimerTable, (__int64)a2, v29, &v34);
    v24 = v33;
  }
  v25 = 0;
LABEL_46:
  if ( (v8 & 1) == 0 && !KiSerializeTimerExpiration && v24 != a1 && KiClockTimerPerCpuTickScheduling )
  {
    if ( !v24->ClockTimerState.ClockArmedForIdle )
    {
      v5 = v24->IdleHalt != 0;
LABEL_52:
      v8 |= 8 * v5;
      goto LABEL_35;
    }
    if ( v24->ClockTimerState.ClockActive && v24->ClockTimerState.NextTickDueTime <= DueTime.QuadPart )
    {
      goto LABEL_52;
    }
    v8 |= 8u;
  }
LABEL_35:
  _InterlockedAnd64(v34, 0LL);
  if ( v8 >= 8 )
  {
    KiSendClockInterruptToTargetProcessor(v24->Number);
  }
  if ( a5 )
  {
    *a5 = v25;
  }
  return (v8 & 1) == 0;
}
