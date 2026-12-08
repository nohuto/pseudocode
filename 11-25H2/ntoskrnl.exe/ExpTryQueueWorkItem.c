/*
 * XREFs of ExpTryQueueWorkItem
 * Callers:
 *     ExTryQueueWorkItem
 *     ExTryQueueWorkItemFromIo
 * Callees:
 *     ExpEnumerateNextActiveWorkSubQueue
 *     ExpGetInitialNodeAndSubQueueIndex
 *     ExpPartitionCreateThreadIfNecessary
 *     ExpTypeToPriority
 *     ExpValidateWorkItem
 *     ExpWorkQueueHealthMetricsEnabled
 *     ExpWorkQueueUpdateHealthMetricsOnRemove
 *     KeInsertPriQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpTryQueueWorkItem(PVOID *a1, _QWORD *a2, unsigned int a3, int a4, unsigned int a5)
{
  unsigned int v5; // edi
  char inserted; // r15
  char v10; // si
  int v11; // edx
  __int64 CurrentIrql; // r14
  char v13; // r12
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r14
  __int64 v17; // rbx
  int v19; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v20[12]; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h]
  PVOID *v23; // [rsp+50h] [rbp-30h] BYREF
  int v24; // [rsp+58h] [rbp-28h]
  int v25; // [rsp+5Ch] [rbp-24h]
  __int64 v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h]
  int v28; // [rsp+70h] [rbp-10h]
  int v29; // [rsp+74h] [rbp-Ch]
  __int64 v30; // [rsp+78h] [rbp-8h]

  v5 = 0;
  v21 = 0LL;
  v19 = 0;
  *(_DWORD *)&v20[8] = 0;
  inserted = 0;
  v10 = 0;
  ExpValidateWorkItem(a2, a3);
  *(_QWORD *)v20 = (unsigned int)ExpTypeToPriority(a3);
  CurrentIrql = KeGetCurrentIrql();
  v22 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
  }
  ExpGetInitialNodeAndSubQueueIndex(a5, &v21, &v19);
  v13 = ExpWorkQueueHealthMetricsEnabled(a1, a4);
  v25 = 0;
  v24 = a4;
  v26 = v21;
  v27 = v21;
  v29 = v19;
  v30 = 0LL;
  v23 = a1;
  v28 = 0;
  if ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64 *)&v23, &v20[4]) )
  {
    v16 = *(int *)v20;
    v10 = 1;
    do
    {
      if ( v13 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)&v20[4] + 744LL) + 8 * v16 + 16), 1uLL);
      }
      v17 = *(_QWORD *)&v20[4];
      inserted = KeInsertPriQueue(*(__int64 *)&v20[4], (__int64)a2, v16, v15, 2);
      if ( inserted )
      {
        break;
      }
      if ( v13 )
      {
        ExpWorkQueueUpdateHealthMetricsOnRemove(v17, (__int64)a2);
      }
      *(_BYTE *)(v17 + 720) = 1;
      ExpPartitionCreateThreadIfNecessary((__int64)a1, *(_QWORD *)(v17 + 696), v17);
    }
    while ( !(unsigned int)ExpEnumerateNextActiveWorkSubQueue((__int64 *)&v23, &v20[4]) );
    LOBYTE(CurrentIrql) = v22;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v14) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
  }
  __writecr8((unsigned __int8)CurrentIrql);
  if ( !inserted )
  {
    return v10 != 0 ? -1073740572 : -1073741661;
  }
  return v5;
}
