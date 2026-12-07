/*
 * XREFs of KiUpdateThreadPriority
 * Callers:
 *     KeYieldExecution
 *     KiApplyForegroundBoostThread
 *     KiCompleteKernelInit
 *     KiComputeEffectivePriority
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiInitializeForegroundBoostThread
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiRemoveBoostThread
 *     KiSetPriorityBoost
 *     KiSetPriorityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiUnparkCurrentProcessor
 *     KiUpdateVPBackingThreadPriority
 * Callees:
 *     KeInsertQueueDpc
 *     KiComputeThreadQos
 *     KiQueryEffectivePriorityThread
 *     KiUpdateStandbyStealSummaryForStandbyChange
 *     KiUpdateThreadQosGroupingSummaries
 */

char __fastcall KiUpdateThreadPriority(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int v8; // esi
  _BYTE *v10; // rax
  int v11; // ecx
  struct _KPRCB **v12; // r15
  __int64 v13; // rbp
  struct _KPRCB *v14; // rsi
  unsigned __int8 *PriorityState; // r14
  unsigned __int8 v16; // bl
  char v17; // al
  unsigned __int8 v18; // cl
  volatile signed __int32 *SchedulerAssist; // rdx
  int v20; // ecx
  unsigned __int32 v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // r8d
  _KPRIORITY_STATE *v24; // r9
  char v25; // cl
  char v26; // dl
  volatile signed __int32 *v27; // rcx
  int v28; // edx
  struct _SINGLE_LIST_ENTRY *v29; // rdx
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rcx
  __int64 v32; // [rsp+20h] [rbp-28h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v8 = 1;
  if ( a4 > *(char *)(a3 + 195) )
  {
    if ( *(_BYTE *)(a3 + 792) )
    {
      v29 = (struct _SINGLE_LIST_ENTRY *)(a3 + 808);
      if ( *(_QWORD *)(a3 + 808) == 1LL )
      {
        p_AbPropagateBoostsList = &CurrentPrcb->AbPropagateBoostsList;
        if ( CurrentPrcb != (struct _KPRCB *)-37240LL )
        {
          v29->Next = p_AbPropagateBoostsList->Next;
          p_AbPropagateBoostsList->Next = v29;
          _InterlockedIncrement16((volatile signed __int16 *)(a3 + 868));
          if ( !CurrentPrcb->AbDpc.DeferredContext )
          {
            KeInsertQueueDpc(&CurrentPrcb->AbDpc, CurrentPrcb, 0LL);
            CurrentPrcb->AbDpc.DeferredContext = (PVOID)1;
          }
        }
      }
    }
  }
  *(_BYTE *)(a3 + 195) = a4;
  LODWORD(v10) = KiComputeThreadQos(a3);
  if ( (_DWORD)v10 != *(unsigned __int8 *)(a3 + 516) )
  {
    *(_BYTE *)(a3 + 516) = (_BYTE)v10;
  }
  if ( a5 )
  {
    v11 = *(_DWORD *)(a3 + 120) >> 1;
    v32 = a1;
    if ( (v11 & 1) != 0 )
    {
      v10 = *(_BYTE **)(a1 + 36440);
      v8 = (unsigned __int8)*v10;
      v12 = (struct _KPRCB **)(v10 + 8);
      if ( !*v10 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      v12 = (struct _KPRCB **)&v32;
    }
    v13 = v8;
    do
    {
      v14 = *v12;
      PriorityState = (unsigned __int8 *)(*v12)->PriorityState;
      v16 = *PriorityState;
      if ( (*(_BYTE *)(a3 + 2) & 4) != 0 )
      {
        v17 = v16 ^ KiQueryEffectivePriorityThread(a3, *v12);
      }
      else
      {
        v17 = *(_BYTE *)(a3 + 195) ^ v16;
      }
      v18 = (v16 ^ v17 & 0x7F) & 0x7F | ((unsigned __int8)(*(_DWORD *)(a3 + 120) >> 1) << 7);
      *PriorityState = v18;
      SchedulerAssist = (volatile signed __int32 *)v14->SchedulerAssist;
      if ( SchedulerAssist )
      {
        v20 = v18 & 0x7F;
        if ( (_KTHREAD *)a3 == v14->IdleThread )
        {
          v20 = KiVpThreadSystemWorkPriority;
        }
        v21 = (unsigned __int32)*SchedulerAssist >> 8;
        if ( v20 != (unsigned __int8)v21 )
        {
          if ( v20 <= (unsigned __int8)v21 )
          {
            v22 = (v20 << 8) - ((unsigned __int8)v21 << 8);
          }
          else
          {
            v22 = (v20 - (unsigned __int8)v21) << 8;
          }
          _InterlockedAdd(SchedulerAssist, v22);
        }
      }
      v23 = *(_DWORD *)(a3 + 80);
      v24 = v14->PriorityState;
      if ( v23 <= *(_DWORD *)(a3 + 84) )
      {
        v23 = *(_DWORD *)(a3 + 84);
      }
      v26 = 64;
      if ( v23 < KiDynamicHeteroCpuPolicyExpectedCycles )
      {
        v26 = 0;
      }
      v25 = v24[64].AllFields ^ (v24[64].AllFields ^ *(_BYTE *)(a3 + 516)) & 7;
      v24[64].AllFields = v26 | (v25 ^ (v25 ^ (8 * *(_BYTE *)(a3 + 517))) & 0x38) & 0xBF;
      KiUpdateThreadQosGroupingSummaries((__int64)v14);
      LOBYTE(v10) = KiUpdateStandbyStealSummaryForStandbyChange((__int64)v14);
      ++v12;
      --v13;
    }
    while ( v13 );
  }
LABEL_22:
  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    v27 = *(volatile signed __int32 **)(a3 + 968);
    v28 = *(char *)(a3 + 195);
    LODWORD(v10) = *v27;
    if ( v28 != (unsigned __int8)*v27 )
    {
      LODWORD(v10) = v28 - (unsigned __int8)v10;
      _InterlockedAdd(v27, (unsigned int)v10);
    }
  }
  return (char)v10;
}
