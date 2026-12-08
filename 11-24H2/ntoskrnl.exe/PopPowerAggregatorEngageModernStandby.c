/*
 * XREFs of PopPowerAggregatorEngageModernStandby
 * Callers:
 *     PopPowerAggregatorScreenOffEnterStateHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopAcquireRwLockExclusive
 *     PopDirectedDripsClearDisengageReason
 *     PopDirectedDripsNotify
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPowerAggregatorEngageAggressiveStandbyActions
 *     PopPowerAggregatorSetCurrentState
 *     PopPowerRequestRevokeRequestsForSleep
 *     PopReleaseRwLock
 *     PopSleepstudyStartNextSession
 *     ZwUpdateWnfStateData
 */

struct _KTHREAD *__fastcall PopPowerAggregatorEngageModernStandby(__int64 a1)
{
  __int64 MonitorReasonFromPowerEventId; // rax
  __int64 v2; // r10
  char v3; // di
  unsigned __int8 v4; // si
  unsigned int v5; // ebx
  unsigned int v6; // ebp
  BOOL v7; // eax
  _OWORD v9[3]; // [rsp+40h] [rbp-38h] BYREF
  BOOL Buffer; // [rsp+80h] [rbp+8h] BYREF
  __int64 v11; // [rsp+88h] [rbp+10h] BYREF

  MonitorReasonFromPowerEventId = PopGetMonitorReasonFromPowerEventId(*(_DWORD *)(a1 + 60));
  v3 = *(_BYTE *)(v2 + 43);
  v4 = *(_BYTE *)(v2 + 42);
  v5 = MonitorReasonFromPowerEventId & 0xFFFFFF;
  v6 = *(_DWORD *)(v2 + 76);
  v7 = *(_BYTE *)(v2 + 40) && !v3;
  Buffer = v7;
  memset(v9, 0, 32);
  LODWORD(v9[0]) = 1;
  PopPowerAggregatorSetCurrentState(v2, (__int64)v9);
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  PopSleepstudyStartNextSession(2, v5);
  ZwUpdateWnfStateData(&WNF_PO_STANDBY_AUDIO_POLICY, &Buffer, 4u, 0LL, 0LL, 0, 0);
  PopPowerRequestRevokeRequestsForSleep();
  PiDmObjectManagerAcquireExclusiveLock(&PopDripsWatchdogContext);
  dword_140F081B4 = 0;
  dword_140F081B8 = PopDripsWatchdogDebounceTickInterval;
  byte_140F081D0 = v4;
  PopDirectedDripsClearDisengageReason(0);
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  KeLeaveCriticalRegion();
  v11 = v4;
  PopDirectedDripsNotify(6, (char *)&v11);
  PopPowerAggregatorEngageAggressiveStandbyActions(v3);
  guard_dispatch_icall_no_overrides(v6);
  return PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
}
