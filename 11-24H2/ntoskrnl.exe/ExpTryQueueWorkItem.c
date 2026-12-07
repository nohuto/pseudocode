/*
 * XREFs of ExpTryQueueWorkItem
 * Callers:
 *     ExTryQueueWorkItem
 *     IoTryQueueWorkItem
 *     PopFxQueueWorkItem
 *     PopFxRequestWorkerInternal
 *     PopPepProcessEvent
 *     PopPepRequestWork
 * Callees:
 *     ExpEnumerateNextActiveWorkSubQueue
 *     ExpPartitionCreateThreadIfNecessary
 *     ExpTypeToPriority
 *     ExpValidateWorkItem
 *     ExpWorkQueueHealthMetricsEnabled
 *     ExpWorkQueueUpdateHealthMetricsOnRemove
 *     KeInsertPriQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall ExpTryQueueWorkItem(PVOID *a1, _QWORD *a2, unsigned int a3, int a4)
{
  char inserted; // r14
  int v8; // edx
  __int64 v9; // r12
  __int64 CurrentIrql; // rsi
  __int64 v11; // rax
  char *v12; // rdi
  volatile unsigned int WorkSubQueueIndex; // ebx
  char v14; // r13
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h]
  PVOID *v22; // [rsp+40h] [rbp-30h] BYREF
  int v23; // [rsp+48h] [rbp-28h]
  int v24; // [rsp+4Ch] [rbp-24h]
  void *v25; // [rsp+50h] [rbp-20h]
  void *v26; // [rsp+58h] [rbp-18h]
  int v27; // [rsp+60h] [rbp-10h]
  volatile unsigned int v28; // [rsp+64h] [rbp-Ch]
  __int64 v29; // [rsp+68h] [rbp-8h]

  v20 = 0LL;
  inserted = 0;
  ExpValidateWorkItem(a2, a3);
  v9 = (int)ExpTypeToPriority(a3);
  CurrentIrql = KeGetCurrentIrql();
  v21 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
  }
  v11 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  v12 = (char *)KeNodeBlock[v11];
  if ( v12 == (char *)&KiNodeInit + 824 * v11 )
  {
    v12 = 0LL;
  }
  WorkSubQueueIndex = KeGetCurrentPrcb()->WorkSubQueueIndex;
  v14 = ExpWorkQueueHealthMetricsEnabled(a1, a4);
  v25 = v12;
  v26 = v12;
  v24 = 0;
  v29 = 0LL;
  v22 = a1;
  v23 = a4;
  v27 = 0;
  v28 = WorkSubQueueIndex;
  if ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64 *)&v22, &v20) )
  {
    do
    {
      if ( v14 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v20 + 744) + 8 * v9 + 16));
      }
      v17 = v20;
      inserted = KeInsertPriQueue(v20, (__int64)a2, v9, v16, 2);
      if ( inserted )
      {
        break;
      }
      if ( v14 )
      {
        LOBYTE(v18) = 1;
        ExpWorkQueueUpdateHealthMetricsOnRemove(v17, (__int64)a2, v18);
      }
      *(_BYTE *)(v17 + 720) = 1;
      ExpPartitionCreateThreadIfNecessary((__int64)a1, *(_QWORD *)(v17 + 696), v17);
    }
    while ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64 *)&v22, &v20) );
    LOBYTE(CurrentIrql) = v21;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v15) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  return inserted;
}
