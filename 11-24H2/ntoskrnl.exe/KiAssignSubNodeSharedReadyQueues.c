/*
 * XREFs of KiAssignSubNodeSharedReadyQueues
 * Callers:
 *     KiConfigureNodeSchedulingInformation
 * Callees:
 *     __security_check_cookie
 *     KeDetectHeterogeneousSets
 *     KeEnumerateNextProcessor
 *     KiComputeSharedReadyQueueAssignments
 *     KiFreeLocalSharedReadyQueue
 *     KiInitializePriorityState
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KiAssignSubNodeSharedReadyQueues(__int64 a1)
{
  unsigned int v1; // ebx
  __int16 v3; // ax
  int i; // eax
  unsigned __int8 CurrentIrql; // bl
  __int64 v6; // rcx
  struct _KPRCB *v7; // rdx
  __int64 v8; // rcx
  _KSHARED_READY_QUEUE *v9; // r8
  unsigned __int64 GroupSetMember; // rax
  _KPRIORITY_STATE *v11; // rcx
  __int64 NextThread; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  _BYTE *v15; // r8
  unsigned __int64 *v16; // rdx
  char v17; // al
  __int64 result; // rax
  int v19; // [rsp+20h] [rbp-79h] BYREF
  unsigned __int16 *v20; // [rsp+28h] [rbp-71h] BYREF
  __int64 v21; // [rsp+30h] [rbp-69h]
  __int16 v22; // [rsp+38h] [rbp-61h]
  int v23; // [rsp+3Ah] [rbp-5Fh]
  __int16 v24; // [rsp+3Eh] [rbp-5Bh]
  unsigned __int8 v25[64]; // [rsp+50h] [rbp-49h] BYREF
  _OWORD v26[4]; // [rsp+90h] [rbp-9h] BYREF

  v1 = KiMaximumSharedReadyQueueSize;
  v19 = 0;
  v23 = 0;
  v24 = 0;
  if ( KiMaximumSharedReadyQueueSize )
  {
    if ( (KiMaximumSharedReadyQueueSize & 0x100) != 0 )
    {
      v1 = KiMaximumSharedReadyQueueSize & 0xFFFFFEFF;
      if ( (unsigned int)KeDetectHeterogeneousSets(0LL) )
      {
        v1 *= 2;
      }
    }
    if ( v1 > 0x40 )
    {
      v1 = 64;
    }
  }
  else
  {
    v1 = 1;
  }
  memset_0(v25, 255, sizeof(v25));
  v3 = *(_WORD *)(a1 + 136);
  v21 = *(_QWORD *)(a1 + 128);
  v22 = v3;
  v20 = 0LL;
  for ( i = KeEnumerateNextProcessor(&v19, &v20); !i; i = KeEnumerateNextProcessor(&v19, &v20) )
  {
    v25[*(unsigned __int8 *)(KiProcessorBlock[v19] + 209)] = *(_BYTE *)(KiProcessorBlock[v19] + 35336);
  }
  KiComputeSharedReadyQueueAssignments(*(_QWORD *)(a1 + 128), v1, v25, v26);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6 = *(_QWORD *)(a1 + 128);
  v22 = *(_WORD *)(a1 + 136);
  v21 = v6;
  v20 = 0LL;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v19, &v20) )
  {
    v7 = (struct _KPRCB *)KiProcessorBlock[v19];
    v8 = KiProcessorBlock[*((unsigned int *)qword_140F23818
                          + 64 * (unsigned __int64)*(unsigned __int16 *)(a1 + 136)
                          + *((unsigned __int8 *)v26 + v7->GroupIndex))];
    v9 = *(_KSHARED_READY_QUEUE **)(v8 + 36424);
    if ( (struct _KPRCB *)v8 != v7 )
    {
      GroupSetMember = v7->GroupSetMember;
      v7->SharedReadyQueue = v9;
      v9->Affinity |= GroupSetMember;
      ++v9->ProcCount;
      v11 = &v9->RunningSummary[v7->GroupIndex - v9->LowProcIndex];
      NextThread = (__int64)v7->NextThread;
      v7->PriorityState = v11;
      if ( !NextThread )
      {
        NextThread = (__int64)v7->CurrentThread;
      }
      KiInitializePriorityState(v11, v7, NextThread);
    }
  }
  v13 = *(_QWORD *)(a1 + 128);
  v22 = *(_WORD *)(a1 + 136);
  v21 = v13;
  v20 = 0LL;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v19, &v20) )
  {
    v14 = KiProcessorBlock[v19];
    v15 = *(_BYTE **)(v14 + 36424);
    v16 = (unsigned __int64 *)(v15 + 712);
    if ( v15[708] > 1u )
    {
      *(_QWORD *)(v14 + 36416) = *v16;
    }
    v17 = *(_BYTE *)(v14 + 209);
    if ( v17 == v15[705] && v15[708] > 1u )
    {
      *(_DWORD *)(v14 + 36432) = 1;
      v15[709] = v17;
      _BitScanReverse64((unsigned __int64 *)&v16, *v16);
      v15[704] = (_BYTE)v16 - v15[705] + 1;
    }
    if ( *(_QWORD *)(v14 + 36424) != *(_QWORD *)(v14 + 37888) )
    {
      KiFreeLocalSharedReadyQueue(v14);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
