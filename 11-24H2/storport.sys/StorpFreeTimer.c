/*
 * XREFs of StorpFreeTimer
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_q
 *     WPP_SF_qq
 */

__int64 __fastcall StorpFreeTimer(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  UCHAR v6; // r10
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // r9
  int v10; // ecx
  volatile signed __int32 *v11; // rax
  int *v12; // rcx
  _IO_WORKITEM *WorkItem; // rax
  int *v14; // [rsp+40h] [rbp+8h] BYREF
  int *v15; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x4Eu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids, a1, a2);
    }
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x4Fu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return 3238002696LL;
  }
  RaidpPortGetAdapter(a1, &v14, &v15);
  if ( !v14 && !v15 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < v6 )
    {
      return 3238002694LL;
    }
    v8 = 80;
    v9 = a1;
LABEL_35:
    WPP_SF_q(v7->Logger, v8, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids, v9);
    return 3238002694LL;
  }
  if ( !*(_QWORD *)a2 || (v10 = **(_DWORD **)a2, v10 != 1094997074) && v10 != 1314275652 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < v6 )
    {
      return 3238002694LL;
    }
    v8 = 81;
    v9 = a2;
    goto LABEL_35;
  }
  _InterlockedExchange64((volatile __int64 *)(a2 + 136), 0LL);
  if ( KeCancelTimer((PKTIMER)(a2 + 8)) )
  {
LABEL_21:
    ExFreePoolWithTag((PVOID)a2, 'TAaR');
    if ( v14 )
    {
      v11 = v14 + 1032;
    }
    else
    {
      v11 = v15 + 271;
    }
    _InterlockedDecrement(v11);
    return 0LL;
  }
  KeRemoveQueueDpc((PRKDPC)(a2 + 72));
  if ( !KeGetCurrentIrql() )
  {
    KeFlushQueuedDpcs();
    goto LABEL_21;
  }
  v12 = v14;
  if ( !v14 )
  {
    v12 = v15;
  }
  WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)v12 + 1));
  *(_QWORD *)(a2 + 152) = WorkItem;
  if ( WorkItem )
  {
    IoQueueWorkItem(WorkItem, StorpFreeTimerWorkItem, DelayedWorkQueue, (PVOID)a2);
  }
  else
  {
    return (unsigned int)-1056964605;
  }
  return v2;
}
