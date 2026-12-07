/*
 * XREFs of KiUpdateThreadSchedulingProperties
 * Callers:
 *     KiRemoveThreadFromSchedulingGroup
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     KiQueryEffectivePriorityThread
 *     KiSetSchedulerAssistPriority
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KiUpdateStandbyStealSummaryForStandbyChange
 *     KiUpdateThreadQosGroupingSummaries
 */

char __fastcall KiUpdateThreadSchedulingProperties(__int64 a1)
{
  _BYTE *v2; // rax
  __int64 v3; // r10
  char v4; // r11
  int v5; // ecx
  unsigned int v6; // ecx
  struct _KPRCB **v7; // rsi
  __int64 v8; // rbp
  int v9; // edx
  unsigned int v10; // r8d
  __int64 v11; // r9
  char v12; // al
  char v13; // al
  __int64 v14; // rdi
  unsigned __int8 *PriorityState; // r14
  char EffectivePriorityThread; // al
  unsigned __int8 v17; // cl
  __int64 v19; // [rsp+20h] [rbp-18h] BYREF

  LOBYTE(v2) = KiUpdateSharedReadyQueueAffinityThread(0LL, a1);
  if ( v4 == 2 && !*(_QWORD *)(v3 + 16) || v4 == 3 )
  {
    v5 = *(_DWORD *)(a1 + 120) >> 1;
    v19 = v3;
    if ( (v5 & 1) != 0 )
    {
      v2 = *(_BYTE **)(v3 + 36440);
      v6 = (unsigned __int8)*v2;
      v7 = (struct _KPRCB **)(v2 + 8);
      if ( !*v2 )
      {
        return (char)v2;
      }
    }
    else
    {
      v7 = (struct _KPRCB **)&v19;
      v6 = 1;
    }
    v8 = v6;
    do
    {
      v14 = (__int64)*v7;
      PriorityState = (unsigned __int8 *)(*v7)->PriorityState;
      if ( (*(_BYTE *)(a1 + 2) & 4) != 0 )
      {
        EffectivePriorityThread = KiQueryEffectivePriorityThread(a1, *v7);
      }
      else
      {
        EffectivePriorityThread = *(_BYTE *)(a1 + 195);
      }
      v17 = EffectivePriorityThread & 0x7F | ((unsigned __int8)(*(_DWORD *)(a1 + 120) >> 1) << 7);
      *PriorityState = v17;
      if ( *(_QWORD *)(v14 + 36536) )
      {
        if ( a1 == *(_QWORD *)(v14 + 24) )
        {
          v9 = KiVpThreadSystemWorkPriority;
        }
        else
        {
          v9 = v17 & 0x7F;
        }
        KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(v14 + 36536), v9, 0);
      }
      v10 = *(_DWORD *)(a1 + 80);
      v11 = *(_QWORD *)(v14 + 56);
      v12 = (*(_BYTE *)(a1 + 516) ^ *(_BYTE *)(v11 + 64)) & 7 ^ *(_BYTE *)(v11 + 64);
      v13 = (v12 ^ (8 * *(_BYTE *)(a1 + 517))) & 0x38 ^ v12;
      if ( v10 <= *(_DWORD *)(a1 + 84) )
      {
        v10 = *(_DWORD *)(a1 + 84);
      }
      *(_BYTE *)(v11 + 64) = (v10 >= KiDynamicHeteroCpuPolicyExpectedCycles ? 0x40 : 0) | v13 & 0xBF;
      KiUpdateThreadQosGroupingSummaries(v14);
      LOBYTE(v2) = KiUpdateStandbyStealSummaryForStandbyChange(v14);
      ++v7;
      --v8;
    }
    while ( v8 );
  }
  return (char)v2;
}
