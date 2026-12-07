/*
 * XREFs of KiComputeThreadQos
 * Callers:
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     KeSetProcessPpmPolicy
 *     KeSetThreadPpmPolicy
 *     KeUpdateThreadTag
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 *     KiUpdateRunTime
 *     KiUpdateThreadPriority
 *     KzRefreshWorkloadProperties
 * Callees:
 *     __security_check_cookie
 *     Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall KiComputeThreadQos(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ecx
  __int64 v4; // rdi
  int v5; // ecx
  __int64 v7; // rdx
  char v8; // r8
  __int64 v9; // rax
  unsigned __int8 v10; // r9
  unsigned __int8 v11; // r10
  int v12; // [rsp+20h] [rbp-18h]
  __int16 v13; // [rsp+24h] [rbp-14h]
  char v14; // [rsp+26h] [rbp-12h]

  if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
  {
    return *(unsigned __int8 *)(a1 + 516);
  }
  v2 = *(_QWORD *)(a1 + 1616);
  if ( v2 )
  {
    v7 = *(unsigned __int8 *)(a1 + 516);
    v8 = 0;
    v9 = *(unsigned __int8 *)(v2 + 516);
    v12 = -16645372;
    v3 = v9;
    v13 = 5;
    v14 = 1;
    if ( (_DWORD)v9 != (_DWORD)v7 )
    {
      v10 = *((_BYTE *)&v12 + v9);
      if ( v10 == 0xFF || (v11 = *((_BYTE *)&v12 + v7), v10 > v11) || v11 == 0xFF )
      {
        v8 = 1;
      }
    }
    if ( !v8 )
    {
      return (unsigned int)v7;
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 124) == 1 )
    {
      return 3;
    }
    if ( *(_BYTE *)(a1 + 124) == 2 )
    {
      return 4;
    }
    v3 = KiThreadPolicyToQosMappingTable[*(unsigned __int8 *)(a1 + 958)];
    if ( v3 == 7 )
    {
      v4 = (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 136LL) >> 7) & 0xF;
      if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (_DWORD)v4 != 8
          && (_DWORD)v4 != 9
          && (KiDynamicHeteroCpuPolicyMask & 1) != 0
          && (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 136LL) & 0x2000) != 0 )
        {
          return 0;
        }
      }
      else if ( (_DWORD)v4 != 8
             && (KiDynamicHeteroCpuPolicyMask & 1) != 0
             && (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 136LL) & 0x2000) != 0 )
      {
        return 0;
      }
      v3 = KiProcessPolicyToQosMappingTable[v4];
      if ( v3 == 7 )
      {
        v5 = *(char *)(a1 + 195);
        if ( *(char *)(a1 + 195) >= 15
          || (KiDynamicHeteroCpuPolicyMask & 2) != 0
          && (v5 >= KiDynamicHeteroCpuPolicyImportantPriority || (*(_DWORD *)(a1 + 116) & 0x400) != 0 && (char)v5 >= 8) )
        {
          return 0;
        }
        return 6;
      }
    }
  }
  return v3;
}
