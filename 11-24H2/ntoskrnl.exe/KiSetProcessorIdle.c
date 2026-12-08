/*
 * XREFs of KiSetProcessorIdle
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiCompleteKernelInit
 * Callees:
 *     __security_check_cookie
 *     KiInterlockedDecrementRankListMembersNoFence
 *     KiInterlockedIncrementRankListMembersNoFence
 */

void __fastcall KiSetProcessorIdle(_KPRCB *a1, int a2, char a3)
{
  __int64 GroupIndex; // r14
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
  unsigned __int8 IdleState; // al
  unsigned __int64 CoreProcessorSet; // r8
  unsigned __int64 v9; // rsi
  _BYTE *SchedulerAssist; // rcx
  unsigned __int8 v11; // al
  char *v12; // rcx
  unsigned __int64 GroupModuleProcessorSet; // rdx
  unsigned __int8 v14; // r9
  unsigned __int8 v15; // al
  unsigned __int64 v16; // rdx
  __int64 v17; // rbx
  unsigned __int8 i; // r8
  unsigned __int64 IdleSmtSet; // rdx
  unsigned __int64 IdleCpuSet; // r10
  signed __int64 v21; // r9
  __int128 v22; // rt0
  unsigned __int8 v23; // tt

  GroupIndex = a1->GroupIndex;
  SchedulerSubNode = a1->SchedulerSubNode;
  IdleState = a1->IdleState;
  CoreProcessorSet = a1->CoreProcessorSet;
  v9 = 1LL << a1->GroupIndex;
  if ( a2 )
  {
    SchedulerAssist = a1->SchedulerAssist;
    if ( SchedulerAssist )
    {
      SchedulerAssist[16] = 1;
    }
    a1->IdleSchedule = a3;
    if ( (IdleState & 1) != 0 )
    {
      v11 = IdleState & 0xFE;
      a1->IdleState = v11;
      if ( (v11 & 0x10) == 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->IdleNonParkedCpuSet, v9);
      }
      if ( CoreProcessorSet == v9 )
      {
        _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->16, v9);
        _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->IdleSmtSet, v9);
        v12 = (char *)SchedulerSubNode + GroupIndex;
        SchedulerSubNode->CoreShareCounts.Ranks[GroupIndex] = 0;
      }
      else
      {
        IdleSmtSet = SchedulerSubNode->IdleSmtSet;
        IdleCpuSet = SchedulerSubNode->IdleCpuSet;
        while ( 1 )
        {
          v21 = IdleSmtSet;
          if ( (CoreProcessorSet & (v9 | IdleCpuSet)) == CoreProcessorSet )
          {
            v21 = CoreProcessorSet | IdleSmtSet;
          }
          *(_QWORD *)&v22 = IdleCpuSet;
          *((_QWORD *)&v22 + 1) = IdleSmtSet;
          v23 = _InterlockedCompareExchange128(
                  (volatile signed __int64 *)&SchedulerSubNode->16,
                  v21,
                  v9 | IdleCpuSet,
                  (signed __int64 *)&v22);
          IdleSmtSet = *((_QWORD *)&v22 + 1);
          IdleCpuSet = v22;
          if ( v23 )
          {
            break;
          }
          _mm_pause();
        }
        KiInterlockedDecrementRankListMembersNoFence((__int64)&SchedulerSubNode->CoreShareCounts, a1->CoreProcessorSet);
        v12 = (char *)SchedulerSubNode + GroupIndex;
      }
      GroupModuleProcessorSet = a1->GroupModuleProcessorSet;
      if ( GroupModuleProcessorSet == v9 )
      {
        v12[576] = 0;
      }
      else
      {
        v14 = 0;
        while ( GroupModuleProcessorSet )
        {
          if ( (_BYTE)GroupModuleProcessorSet )
          {
            v17 = 0LL;
            for ( i = 0; i < 8u; ++i )
            {
              if ( _bittest64((const __int64 *)&GroupModuleProcessorSet, i) )
              {
                v17 += 1LL << (8 * i);
              }
            }
            _InterlockedAdd64((volatile signed __int64 *)&SchedulerSubNode->ModuleShareCounts + v14, -v17);
          }
          ++v14;
          GroupModuleProcessorSet >>= 8;
        }
      }
    }
  }
  else
  {
    a1->IdleSchedule = 0;
    if ( (IdleState & 1) != 0 )
    {
      __fastfail(0x21u);
    }
    v15 = IdleState | 1;
    a1->IdleState = v15;
    if ( (v15 & 0x10) == 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->IdleNonParkedCpuSet, ~v9);
    }
    _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->16, ~v9);
    _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->IdleSmtSet, ~CoreProcessorSet);
    if ( v9 == CoreProcessorSet )
    {
      SchedulerSubNode->CoreShareCounts.Ranks[GroupIndex] = 1;
    }
    else
    {
      KiInterlockedIncrementRankListMembersNoFence((__int64)&SchedulerSubNode->CoreShareCounts, CoreProcessorSet);
    }
    v16 = a1->GroupModuleProcessorSet;
    if ( v9 == v16 )
    {
      SchedulerSubNode->ModuleShareCounts.Ranks[GroupIndex] = 1;
    }
    else
    {
      KiInterlockedIncrementRankListMembersNoFence((__int64)&SchedulerSubNode->ModuleShareCounts, v16);
    }
  }
}
