/*
 * XREFs of PopThermalProcessUsermodeEvent
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceTripPointExceeded
 *     PopDiagTraceUsermodeThermalEvent
 *     PopDiagTraceUsermodeTripPointExceeded
 *     PopReleaseRwLock
 *     PopSqmThermalUsermodeEvent
 *     PopThermalEventTransitionDisableDeepSleep
 *     PopThermalWriteShutdownToRegistry
 */

__int64 __fastcall PopThermalProcessUsermodeEvent(__int64 a1)
{
  unsigned __int16 v2; // bx
  int v3; // edi
  __int16 v4; // ax
  __int64 v5; // r8
  _WORD v7[2]; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  v8 = 0;
  PopDiagTraceUsermodeThermalEvent(a1);
  PopThermalEventTransitionDisableDeepSleep(*(_DWORD *)a1);
  if ( *(_DWORD *)a1 )
  {
    if ( *(_DWORD *)a1 == 1 )
    {
      PopDiagTraceUsermodeTripPointExceeded(*(_WORD *)(a1 + 12), a1 + 14, *(_DWORD *)(a1 + 8), 0);
      PopSqmThermalUsermodeEvent(
        *(unsigned __int16 *)(a1 + 12),
        a1 + 14,
        *(unsigned int *)(a1 + 8),
        *(unsigned int *)(a1 + 4),
        0);
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
      HIBYTE(word_140F0BEF1) = 1;
      PopReleaseRwLock(&PopThermalStateTransitionContext);
    }
  }
  else
  {
    v2 = *(_WORD *)(a1 + 12);
    v3 = *(_DWORD *)(a1 + 8);
    PopDiagTraceTripPointExceeded(v2, a1 + 14, v3, &POP_ETW_EVENT_CRITICAL_TRIP_POINT_DIAGNOSTIC);
    PopDiagTraceTripPointExceeded(v2, a1 + 14, v3, &POP_ETW_EVENT_CRITICAL_TRIP_POINT_SYSTEM);
    PopSqmThermalUsermodeEvent(
      *(unsigned __int16 *)(a1 + 12),
      a1 + 14,
      *(unsigned int *)(a1 + 8),
      *(unsigned int *)(a1 + 4),
      1);
    v4 = 2 * *(_WORD *)(a1 + 12);
    v9 = a1 + 14;
    v7[0] = v4;
    v7[1] = v4;
    PopThermalWriteShutdownToRegistry((__int64)v7, (void *)(a1 + 4), v5);
  }
  return 0LL;
}
