/*
 * XREFs of KiTimerWaitTest
 * Callers:
 *     ExpSetTimerObject
 *     KeSetTimer
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiProcessExpiredTimerList
 *     KiResumeThread
 *     KiSetTimerEx
 * Callees:
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiInsertTimerTable
 *     KiTryUnwaitThread
 *     PsTimerResolutionActive
 */

unsigned __int64 __fastcall KiTimerWaitTest(struct _KPRCB *a1, PKTIMER a2, unsigned int *a3)
{
  _KDPC *Dpc; // rsi
  UCHAR Type; // r12
  char *v5; // r10
  char v7; // r12
  ULONG_PTR v10; // rsi
  unsigned __int8 v11; // r13
  unsigned __int8 v12; // r11
  __int64 Period; // rax
  __int64 v14; // rbx
  unsigned int v15; // eax
  unsigned int PeriodicBias; // ecx
  __int64 v17; // r14
  unsigned __int8 v18; // r9
  char v19; // cl
  LIST_ENTRY *p_WaitListHead; // r8
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *v22; // rcx
  unsigned __int64 v23; // rdx
  _ULARGE_INTEGER DueTime; // rcx
  bool inserted; // al
  LIST_ENTRY *v26; // rbx
  struct _LIST_ENTRY *v27; // r14
  __int64 v28; // rax
  char v29; // cl
  __int64 v30; // r8
  struct _LIST_ENTRY *v31; // rcx
  __int64 v32; // rax
  struct _LIST_ENTRY *v33; // rdx
  char v34; // cl
  bool v35; // zf
  unsigned __int64 GroupSetMember; // rax
  LONG LockNV; // [rsp+30h] [rbp-48h]
  __int64 v39; // [rsp+88h] [rbp+10h] BYREF

  Dpc = a2->Dpc;
  Type = a2->Header.Type;
  v5 = 0LL;
  v39 = 0LL;
  v7 = Type & 0x7F;
  v10 = KiWaitAlways ^ _byteswap_uint64((unsigned __int64)a2 ^ __ROL8__(
                                                                 KiWaitNever ^ (unsigned __int64)Dpc,
                                                                 KiWaitNever));
  v11 = -1;
  v12 = 1;
  Period = (int)a2->Period;
  if ( (_DWORD)Period )
  {
    v14 = -10000 * Period;
    v11 = 0;
    if ( a1->DpcRoutineActive )
    {
      v15 = a1->PeriodicCount + 1;
      a1->PeriodicCount = v15;
      if ( v15 >= 0xBB8 )
      {
        PeriodicBias = a1->PeriodicBias;
        a1->PeriodicCount = 0;
        if ( PeriodicBias < 0x5F5E100 )
        {
          a1->PeriodicBias = KeTimeIncrement + PeriodicBias;
        }
      }
      v14 -= a1->PeriodicBias;
    }
    if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart + v14 - a2->DueTime.QuadPart) >= 0 )
    {
      a2->DueTime.QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v17 = 0LL;
    LockNV = a2->Header.LockNV;
    v18 = (unsigned __int8)BYTE1(a2->Header.LockNV) >> 2;
    if ( v18 )
    {
      v19 = (BYTE1(LockNV) >> 5) + 2;
      if ( v18 < 8u )
      {
        v19 = (BYTE1(LockNV) >> 5) + 3;
      }
      v17 = 10000 * ((unsigned __int16)((v18 & 7 | (v18 >= 8u ? 8 : 0)) << v19) >> 3);
    }
    if ( KiGlobalTimerResolutionRequests )
    {
LABEL_19:
      a2->TimerType = (unsigned __int16)v5;
    }
    else
    {
      p_WaitListHead = &a2->Header.WaitListHead;
      a2->TimerType = 1;
      Flink = a2->Header.WaitListHead.Flink;
      while ( Flink != p_WaitListHead )
      {
        v22 = Flink;
        Flink = Flink->Flink;
        if ( LOBYTE(v22[1].Flink) <= v12 && PsTimerResolutionActive((__int64)v22[1].Blink[34].Flink) )
        {
          goto LABEL_19;
        }
      }
    }
    BYTE1(LockNV) &= ~1u;
    HIBYTE(LockNV) = 64;
    do
    {
      a2->DueTime.QuadPart -= v14;
      v23 = -1LL;
      DueTime = a2->DueTime;
      if ( DueTime.QuadPart + v17 >= DueTime.QuadPart )
      {
        v23 = DueTime.QuadPart + v17;
      }
      BYTE2(LockNV) = v23 >> 18;
      a2->Header.LockNV = LockNV;
      inserted = KiInsertTimerTable(a1, a2, (PKDPC)v10, BYTE2(LockNV), v5);
      v5 = 0LL;
    }
    while ( !inserted );
  }
  a2->Header.SignalState = 1;
  v26 = &a2->Header.WaitListHead;
  v27 = a2->Header.WaitListHead.Flink;
  if ( v7 == 8 )
  {
    if ( v27 == v26 )
    {
      goto LABEL_51;
    }
    while ( 1 )
    {
      v28 = (__int64)v27;
      v27 = v27->Flink;
      v29 = *(_BYTE *)(v28 + 16);
      if ( v29 == 1 )
      {
        break;
      }
      if ( v29 == 2 )
      {
        *(_BYTE *)(v28 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v28 + 24), (__int64 *)v28);
      }
      else
      {
        if ( v29 != 4 )
        {
          v30 = 256LL;
          goto LABEL_48;
        }
        *(_BYTE *)(v28 + 17) = 5;
        a2->Header.SignalState = 0;
        KiInsertQueueDpc(*(_QWORD *)(v28 + 24), (__int64)a2, v28, 0LL, 0);
      }
LABEL_49:
      if ( v27 == v26 )
      {
        v26 = &a2->Header.WaitListHead;
LABEL_51:
        v26->Blink = v26;
        v26->Flink = v26;
        goto LABEL_52;
      }
    }
    v30 = *(unsigned __int16 *)(v28 + 18);
LABEL_48:
    KiTryUnwaitThread(a1, v28, v30, 0LL);
    goto LABEL_49;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v27 == v26 )
      {
        goto LABEL_52;
      }
      v31 = v27->Flink;
      v32 = (__int64)v27;
      v27 = v31;
      if ( v31->Blink != (struct _LIST_ENTRY *)v32
        || (v33 = *(struct _LIST_ENTRY **)(v32 + 8), v33->Flink != (struct _LIST_ENTRY *)v32) )
      {
        __fastfail(3u);
      }
      v33->Flink = v31;
      v31->Blink = v33;
      v34 = *(_BYTE *)(v32 + 16);
      if ( v34 == 1 )
      {
        break;
      }
      if ( v34 == 2 )
      {
        *(_BYTE *)(v32 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v32 + 24), (__int64 *)v32);
        v35 = a2->Header.SignalState-- == 1;
        if ( v35 )
        {
          goto LABEL_52;
        }
      }
      else if ( v34 == 4 )
      {
        *(_BYTE *)(v32 + 17) = 5;
        a2->Header.SignalState = 0;
        KiInsertQueueDpc(*(_QWORD *)(v32 + 24), (__int64)a2, v32, 0LL, 0);
      }
      else
      {
        KiTryUnwaitThread(a1, v32, 256LL, 0LL);
      }
    }
    if ( (unsigned __int8)KiTryUnwaitThread(a1, v32, *(unsigned __int16 *)(v32 + 18), 0LL) )
    {
      v35 = a2->Header.SignalState-- == 1;
      if ( v35 )
      {
        break;
      }
    }
  }
LABEL_52:
  if ( !v10 )
  {
    goto LABEL_60;
  }
  if ( !a3 )
  {
    a3 = (unsigned int *)&v39;
    v39 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
LABEL_63:
    KiInsertQueueDpc(v10, *a3, a3[1], &a2->Header.Lock, v11);
    return 0LL;
  }
  if ( KiSerializeTimerExpiration && *(_WORD *)(v10 + 2) >= 0x800u || *(_BYTE *)v10 == 26 && a1->ThreadDpcEnable )
  {
    goto LABEL_63;
  }
  GroupSetMember = a1->GroupSetMember;
  a1->DpcData[0].ActiveDpc = (_KDPC *volatile)v10;
  if ( (GroupSetMember & *(_QWORD *)(v10 + 16)) == 0 )
  {
    _interlockedbittestandset64((volatile signed __int32 *)(v10 + 16), a1->GroupIndex);
  }
LABEL_60:
  _InterlockedAnd(&a2->Header.Lock, ~((v11 << 24) | 0x80));
  return v10;
}
