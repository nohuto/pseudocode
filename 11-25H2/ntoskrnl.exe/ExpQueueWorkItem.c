/*
 * XREFs of ExpQueueWorkItem
 * Callers:
 *     ExQueueWorkItem
 *     ExQueueWorkItemEx
 *     ExQueueWorkItemExFromIo
 *     ExQueueWorkItemFromIo
 *     ExQueueWorkItemToPartition
 *     ExQueueWorkItemToPrivatePool
 * Callees:
 *     ExpEnumerateNextActiveWorkSubQueue
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledNoReportingNoInline
 *     KeInsertPriQueue
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpQueueWorkItem(__int64 a1, __int64 a2, int a3, unsigned int a4, int a5)
{
  unsigned __int8 v7; // bl
  __int64 v9; // r15
  unsigned __int8 CurrentIrql; // di
  __int64 v11; // rdx
  __int64 v12; // r8
  volatile unsigned int WorkSubQueueIndex; // ecx
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v15; // rbx
  int v16; // ebp
  __int64 v17; // rsi
  PVOID *v18; // r14
  __int64 v19; // r9
  int v20; // edx
  __int64 v22; // [rsp+30h] [rbp-58h] BYREF
  int v23; // [rsp+38h] [rbp-50h]
  int v24; // [rsp+3Ch] [rbp-4Ch]
  __int64 v25; // [rsp+40h] [rbp-48h]
  __int64 v26; // [rsp+48h] [rbp-40h]
  int v27; // [rsp+50h] [rbp-38h]
  volatile unsigned int v28; // [rsp+54h] [rbp-34h]
  __int64 v29; // [rsp+58h] [rbp-30h]
  __int64 v30; // [rsp+90h] [rbp+8h] BYREF

  v7 = 0;
  v30 = 0LL;
  v9 = a3;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v11 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( a4 >= (unsigned __int16)KeNumberNodes || a4 == (_DWORD)v11 )
  {
    v12 = *((_QWORD *)&KeNodeBlock + v11);
    CurrentPrcb = KeGetCurrentPrcb();
    if ( (_UNKNOWN *)v12 == (_UNKNOWN *)((char *)&KiNodeInit + 824 * v11) )
    {
      v12 = 0LL;
    }
    WorkSubQueueIndex = CurrentPrcb->WorkSubQueueIndex;
  }
  else
  {
    v12 = *((_QWORD *)&KeNodeBlock + (unsigned __int16)a4);
    if ( (_UNKNOWN *)v12 == (_UNKNOWN *)((char *)&KiNodeInit + 824 * (unsigned __int16)a4) )
    {
      v12 = 0LL;
    }
    WorkSubQueueIndex = *(_DWORD *)(v12 + 860);
    *(_DWORD *)(v12 + 860) = (WorkSubQueueIndex + 1) % *(_DWORD *)(v12 + 856);
  }
  v28 = WorkSubQueueIndex;
  v24 = 0;
  v29 = 0LL;
  v22 = a1;
  v23 = a5;
  v25 = v12;
  v26 = v12;
  v27 = 0;
  if ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue(&v22, &v30) )
  {
    v15 = v30;
    v16 = *(_DWORD *)(v30 + 728);
    v17 = v30 + 688;
    v18 = *(PVOID **)(v30 + 688);
    if ( (unsigned int)Feature_WorkQueueShardingWithinNodes__private_IsEnabledNoReportingNoInline()
      && *v18 == PspSystemPartition
      && v16 == 1 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v15 + 744) + 8 * v9 + 16));
      v15 = v30;
    }
    KeInsertPriQueue(v15, a2, v9, v19, 0);
    v20 = *(_DWORD *)(v30 + 712);
    if ( v20 < *(_DWORD *)(v15 + 716)
      || v20 < *(_DWORD *)(v30 + 724)
      && *(_QWORD *)(v30 + 8) == v30 + 8
      && (*(_DWORD *)(v30 + 4) || *(_BYTE *)(v30 + 720)) )
    {
      KeSetEvent(
        (PRKEVENT)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v17 + 16LL) + 8LL * **(unsigned __int16 **)(v15 + 696)) + 16LL),
        0,
        0);
    }
    v7 = 1;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v7;
}
