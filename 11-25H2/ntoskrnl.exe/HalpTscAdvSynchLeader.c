/*
 * XREFs of HalpTscAdvSynchLeader
 * Callers:
 *     HalpTscSynchronizationWorker
 * Callees:
 *     HalpFindTimer
 *     HalpTscAdvSynchCalculateRemoteDeltas
 *     HalpTscAdvSynchReadTimeStamp
 *     HalpTscAdvSynchToLeader
 *     HalpTscAdvSynchToTarget
 *     HalpTscTraceStatus
 *     HalpTscTraceSynchronizationSummary
 */

void __fastcall HalpTscAdvSynchLeader(__int64 a1)
{
  unsigned int Number; // r15d
  unsigned int v3; // ebx
  __int64 v4; // r9
  unsigned __int64 TimeStamp; // r14
  unsigned int v6; // eax
  unsigned int v7; // r10d
  unsigned __int64 v8; // rax
  __int64 v9; // r9
  unsigned int v10; // r10d
  unsigned int i; // esi
  unsigned int v12; // eax
  unsigned __int64 v13; // r14
  ULONG_PTR *Timer; // rax
  ULONG_PTR *v15; // rsi
  int v16; // edx
  unsigned __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-10h]
  unsigned int v19; // [rsp+60h] [rbp+30h] BYREF
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF
  __int64 v21; // [rsp+70h] [rbp+40h] BYREF

  Number = KeGetCurrentPrcb()->Number;
  v3 = 0;
  TimeStamp = HalpTscAdvSynchReadTimeStamp(Number);
  if ( HalpTscRequestedSynchronization )
  {
    if ( !HalpTscRequestedIterations )
    {
      HalpTscRequestedIterations = 500;
    }
    if ( *(_BYTE *)(a1 + 34) )
    {
      HalpTscAdvSynchToLeader(*(_DWORD *)(a1 + 36));
    }
    else
    {
      v20 = 0LL;
      v21 = 0LL;
      v6 = *(_DWORD *)(a1 + 40);
      v19 = KeGetCurrentPrcb()->Number;
      HalpTscAdvSynchCalculateRemoteDeltas(&v20, &v21, &v19, v4, v18, v6);
      if ( v19 != KeGetCurrentPrcb()->Number )
      {
        HalpTscAdvSynchReadTimeStamp(Number);
        Number = v7;
        v8 = HalpTscAdvSynchReadTimeStamp(v7);
        TimeStamp = v8 - v9;
        HalpTscAdvSynchToTarget(v10);
      }
      for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
      {
        if ( i != KeGetCurrentPrcb()->Number && i != v19 )
        {
          HalpTscAdvSynchToLeader(i);
        }
      }
    }
  }
  v20 = 0LL;
  v21 = 0LL;
  v12 = *(_DWORD *)(a1 + 40);
  v19 = KeGetCurrentPrcb()->Number;
  HalpTscAdvSynchCalculateRemoteDeltas(&v20, &v21, &v19, v4, v18, v12);
  v13 = 1000000 * (HalpTscAdvSynchReadTimeStamp(Number) - TimeStamp) / *(_QWORD *)KeGetPcr()->HalReserved;
  Timer = HalpFindTimer(5, 0, 0, 0, 1);
  v15 = Timer;
  v16 = v21 - v20;
  HalpTscMaximumComputedSpread = v21 - v20;
  if ( v21 - v20 <= (unsigned __int64)(unsigned int)HalpTscMaximumCounterSyncSpread )
  {
    HalpTscTraceSynchronizationSummary(KeGetCurrentPrcb()->Number, v19, v21, v20, v13);
    *((_DWORD *)v15 + 46) |= 0x20u;
  }
  else
  {
    *((_DWORD *)Timer + 46) &= ~0x20u;
    HalpTscSynchronizationFailureFallback = 1;
    HalpTscTraceStatus(&HAL_ETW_EVENT_TIMER_SYNCH_FAILED, v16);
  }
  if ( *(_DWORD *)(a1 + 40) )
  {
    do
    {
      if ( v3 != KeGetCurrentPrcb()->Number )
      {
        v17 = (unsigned __int64)v3 << 7;
        _InterlockedExchange((volatile __int32 *)(v17 + TscRequest), 7);
        while ( *(_DWORD *)(v17 + TscRequest) == 7 )
        {
          _mm_pause();
        }
      }
      ++v3;
    }
    while ( v3 < *(_DWORD *)(a1 + 40) );
  }
}
