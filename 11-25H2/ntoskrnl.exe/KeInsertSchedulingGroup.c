/*
 * XREFs of KeInsertSchedulingGroup
 * Callers:
 *     PspAddSchedulingGroupToJobChain
 *     PspEstablishDfssHierarchy
 *     PspEstablishJobHierarchy
 *     PspSessionObjectCreate
 * Callees:
 *     ?KiAssignSchedulingGroupWeights@@YAXW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiEnableGroupScheduling@@YAXXZ
 *     ?KiInitializeScb@@YAXPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@1K@Z
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     EtwTraceSchedulingGroup
 *     HvlNotifyLongSpinWait
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall KeInsertSchedulingGroup(
        struct _KSCHEDULING_GROUP *a1,
        _KSCHEDULING_GROUP_POLICY a2,
        struct _KSCHEDULING_GROUP *a3)
{
  unsigned int v3; // r13d
  LARGE_INTEGER v7; // rdx
  $2DF7BF09DA0C6BE0FBBDCAEE2A77E715 *v8; // rsi
  unsigned int v9; // ebp
  struct _LIST_ENTRY *p_ChildList; // r15
  struct _LIST_ENTRY *v11; // rax
  unsigned int v12; // r12d
  __int64 v13; // rbp
  char *v14; // rsi
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  struct _LIST_ENTRY *Blink; // rcx
  unsigned int ChildMinRate; // ecx
  struct _LIST_ENTRY *Flink; // rcx
  char *v20; // rcx
  int Weight; // eax
  unsigned int ChildMinWeight; // ecx
  bool v23; // zf
  unsigned int v24; // esi
  struct _LIST_ENTRY *v25; // rbx
  struct _KSCHEDULING_GROUP *p_Blink; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v28; // [rsp+80h] [rbp+8h]
  char AllFlags; // [rsp+8Ch] [rbp+14h]
  char *v30; // [rsp+90h] [rbp+18h]

  AllFlags = a2.AllFlags;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !KiGroupSchedulingEnabled )
  {
    KiEnableGroupScheduling();
  }
  a1->Policy = a2;
  a1->NotificationCycles = 0LL;
  *(_QWORD *)&a1->ChildMinRate = 0LL;
  a1->ChildTotalWeight = 0;
  a1->QueryHistoryTimeStamp = KeQueryPerformanceCounter(0LL).QuadPart;
  v8 = &a1->56;
  v9 = 0;
  a1->ChildList.Blink = &a1->ChildList;
  a1->ChildList.Flink = &a1->ChildList;
  a1->SchedulingGroupList.Blink = &a1->SchedulingGroupList;
  a1->SchedulingGroupList.Flink = &a1->SchedulingGroupList;
  a1->Parent = 0LL;
  a1->MaxQuotaLimitCycles = 0LL;
  for ( a1->MaxQuotaCyclesRemaining = 0LL; v9 < KeMaximumProcessors; ++v9 )
  {
    KiInitializeScb(&a1->PerProcessor[v9], (struct _KSCHEDULING_GROUP *)v7.QuadPart, a3, v9);
  }
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  p_ChildList = &KiSchedulingGroupList;
  if ( a3 )
  {
    a1->Parent = a3;
    Blink = a3->ChildList.Blink;
    if ( Blink->Flink != &a3->ChildList )
    {
      goto LABEL_16;
    }
    v8->SchedulingGroupList.Flink = &a3->ChildList;
    a1->SchedulingGroupList.Blink = Blink;
    Blink->Flink = &v8->SchedulingGroupList;
    a3->ChildList.Blink = &v8->SchedulingGroupList;
  }
  else
  {
    v11 = KiSchedulingGroupList.Blink;
    if ( KiSchedulingGroupList.Blink->Flink != &KiSchedulingGroupList )
    {
      goto LABEL_16;
    }
    v8->SchedulingGroupList.Flink = &KiSchedulingGroupList;
    a1->SchedulingGroupList.Blink = v11;
    v11->Flink = &v8->SchedulingGroupList;
    KiSchedulingGroupList.Blink = &a1->SchedulingGroupList;
  }
  v12 = 0;
  v28 = KeNumberProcessors_0;
  v30 = 0LL;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    while ( 1 )
    {
      v13 = *((_QWORD *)&KiProcessorBlock + v12);
      v14 = (char *)a1 + 440 * v12;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 48), 0LL) )
      {
        do
        {
          if ( (++v3 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v3);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v13 + 48) );
      }
      v15 = *(_QWORD **)(v13 + 35488);
      v16 = v14 + 200;
      if ( *v15 != v13 + 35480 )
      {
        break;
      }
      *v16 = v13 + 35480;
      *((_QWORD *)v14 + 26) = v15;
      *v15 = v16;
      *(_QWORD *)(v13 + 35488) = v16;
      if ( (AllFlags & 4) != 0 )
      {
        *((_WORD *)v14 + 120) |= 0xCu;
        *((_DWORD *)v14 + 63) = 1;
      }
      v3 = 0;
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 48), 0LL);
      if ( *(_QWORD *)(v13 + 36416) )
      {
        if ( *(_BYTE *)(v13 + 209) == *(_BYTE *)(*(_QWORD *)(v13 + 36424) + 705LL) )
        {
          *((_WORD *)v14 + 120) |= 0x40u;
          v20 = v14 + 264;
          v30 = v14 + 264;
        }
        else
        {
          v20 = v30;
        }
        *((_QWORD *)v14 + 32) = v20;
      }
      if ( ++v12 >= v28 )
      {
        goto LABEL_23;
      }
    }
LABEL_16:
    __fastfail(3u);
  }
LABEL_23:
  if ( (a1->Policy.AllFlags & 1) != 0 )
  {
    if ( a3 )
    {
      ChildMinRate = a3->ChildMinRate;
      if ( !ChildMinRate || (Weight = a2.Weight, a2.Weight < ChildMinRate) )
      {
        a3->ChildMinRate = a2.Weight;
        KiAssignSchedulingGroupWeights(1, 0, (__int64)a3);
        goto LABEL_37;
      }
    }
    else
    {
      ChildMinRate = KiGroupSchedulingMinimumRate;
      if ( !KiGroupSchedulingMinimumRate || (Weight = a2.Weight, a2.Weight < (unsigned int)KiGroupSchedulingMinimumRate) )
      {
        Flink = KiSchedulingGroupList.Flink;
        KiGroupSchedulingMinimumRate = a2.Weight;
        do
        {
          if ( (HIDWORD(Flink[-4].Blink) & 1) != 0 )
          {
            LODWORD(Flink[-3].Flink) = (LOWORD(Flink[-4].Blink) << 7) / (unsigned int)a2.Weight;
          }
          Flink = Flink->Flink;
        }
        while ( Flink != &KiSchedulingGroupList );
        goto LABEL_37;
      }
    }
    a1->RelativeWeight = (Weight << 7) / ChildMinRate;
LABEL_37:
    KiUpdateCpuTargetByRate(a1, 0);
    goto LABEL_38;
  }
  if ( a3 )
  {
    ChildMinWeight = a3->ChildMinWeight;
    if ( !ChildMinWeight || a2.Weight < ChildMinWeight )
    {
      a3->ChildMinWeight = a2.Weight;
    }
    v23 = a2.Weight + a3->ChildTotalWeight == 0;
    a3->ChildTotalWeight += a2.Weight;
    if ( !v23 )
    {
      v24 = a3->ChildMinWeight;
      p_ChildList = &a3->ChildList;
      v25 = a3->ChildList.Flink;
      goto LABEL_54;
    }
  }
  else
  {
    v24 = KiGroupSchedulingMinimumWeight;
    if ( !KiGroupSchedulingMinimumWeight || a2.Weight < (unsigned int)KiGroupSchedulingMinimumWeight )
    {
      v24 = a2.Weight;
      KiGroupSchedulingMinimumWeight = a2.Weight;
    }
    KiGroupSchedulingTotalWeight += a2.Weight;
    if ( KiGroupSchedulingTotalWeight )
    {
      v25 = KiSchedulingGroupList.Flink;
      do
      {
LABEL_54:
        p_Blink = (struct _KSCHEDULING_GROUP *)&v25[-4].Blink;
        if ( (HIDWORD(v25[-4].Blink) & 1) == 0 )
        {
          p_Blink->RelativeWeight = (p_Blink->Policy.Weight << 7) / v24;
          KiUpdateCpuTargetByWeight(p_Blink, 0);
        }
        v25 = v25->Flink;
      }
      while ( v25 != p_ChildList );
    }
  }
LABEL_38:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (WORD2(xmmword_140FC7B50) & 0x4000) != 0 )
  {
    EtwTraceSchedulingGroup((unsigned __int64 *)&a1->Policy, 1378LL);
  }
}
