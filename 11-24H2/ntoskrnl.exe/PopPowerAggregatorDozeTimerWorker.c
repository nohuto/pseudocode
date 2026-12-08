/*
 * XREFs of PopPowerAggregatorDozeTimerWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeSetEvent
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopPowerAggregatorDiagTraceEvent
 *     PopPowerAggregatorEvaluateDozeTimers
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSmartSuspendMakePredictions
 */

void __fastcall PopPowerAggregatorDozeTimerWorker(int a1)
{
  char *v2; // rdi
  signed __int32 v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // r9d
  int v6; // [rsp+20h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-20h] BYREF

  v2 = (char *)&unk_140F09CD8 + 200 * a1;
  v3 = *((_DWORD *)v2 + 42);
  if ( (v3 & 3) == 1 )
  {
    v4 = v3 & 0xFFFFFFFC | 2;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 42, v4, v3) & 3) == 1 )
    {
      PopAcquirePolicyLock();
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
      if ( *((_DWORD *)v2 + 42) != v4 )
      {
LABEL_14:
        PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
        PopReleasePolicyLock();
        return;
      }
      UserData.Reserved = 0;
      UserData.Ptr = (ULONGLONG)&v6;
      v6 = a1;
      UserData.Size = 4;
      PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_DOZE_TIMER_TRIGGERED, 1u, &UserData);
      if ( a1 )
      {
        if ( a1 != 1 || (_DWORD)xmmword_140F09BB0 != 1 || !BYTE11(xmmword_140F09BC0) )
        {
          goto LABEL_12;
        }
        v5 = 55;
      }
      else
      {
        if ( (_DWORD)xmmword_140F09BB0 != 1 )
        {
          goto LABEL_12;
        }
        v5 = 54;
      }
      PopPowerAggregatorHandleIntentUnsafe((_QWORD *)(3 - (unsigned int)(BYTE8(xmmword_140F09BC0) != 0)), 0LL, 0, v5);
LABEL_12:
      _InterlockedExchange((volatile __int32 *)v2 + 42, v4 & 0xFFFFFFFC);
      KeSetEvent((PRKEVENT)(v2 + 176), 0, 0);
      if ( a1 == 1 )
      {
        PopSmartSuspendMakePredictions(2);
        PopPowerAggregatorEvaluateDozeTimers();
        PopIdleCancelAoAcDozeS4Timer(3);
        PopIdleArmAoAcDozeS4Timer();
      }
      goto LABEL_14;
    }
  }
  KeSetEvent((PRKEVENT)(v2 + 176), 0, 0);
}
