/*
 * XREFs of PopTriggerMonitorPowerEvent
 * Callers:
 *     PopProcessSessionDisplayStateChange
 *     PoTtmInitiatePowerStateTransition
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquireRwLockExclusive
 *     PopDiagTracePowerStateEvent
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleaseRwLock
 */

__int64 __fastcall PopTriggerMonitorPowerEvent(char a1, int a2)
{
  __int64 i; // rax
  int v4; // esi
  __int64 j; // rdx
  char *v6; // rdi
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12; // [rsp+58h] [rbp+20h]

  v12 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0x3A )
    {
      return (unsigned int)-1073741811;
    }
    if ( PopMonitorEventMapping[2 * i] == a2 )
    {
      break;
    }
  }
  v4 = dword_140FC6A04[2 * i];
  if ( !v4 )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0LL; ; j = (unsigned int)(j + 1) )
  {
    if ( (unsigned int)j >= 0x38 )
    {
      return (unsigned int)-1073741823;
    }
    v6 = (char *)&PopPowerEventTable + 48 * j;
    if ( *(_DWORD *)v6 == v4 )
    {
      break;
    }
  }
  if ( !v6 )
  {
    return (unsigned int)-1073741823;
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerEventLock);
  LOBYTE(v7) = a1;
  v8 = guard_dispatch_icall_no_overrides(v7);
  v9 = (unsigned int)PopPowerEventTraceCount;
  ++*((_QWORD *)v6 + 4);
  *((_QWORD *)v6 + 5) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v10 = 3 * v9;
  PopPowerEventTrace[2 * v10] = v4;
  PopPowerEventTraceCount = ((_BYTE)v9 + 1) & 0x1F;
  dword_140F09868[2 * v10] = 0;
  dword_140F09864[2 * v10] = v8;
  qword_140F09870[v10] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( v8 >= 0 )
  {
    PopDiagTracePowerStateEvent(v4, 0);
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerEventLock);
  return (unsigned int)v8;
}
