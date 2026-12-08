/*
 * XREFs of PopPowerAggregatorDisengageModernStandby
 * Callers:
 *     PopPowerAggregatorModernStandbyEnterStateHandler
 *     PopPowerAggregatorModernStandbyExitStateHandler
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorDisengageAggressiveStandbyActions
 *     PopPowerAggregatorDisengageDirectedDrips
 *     PopPowerAggregatorEnterScreenOff
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

struct _KTHREAD *__fastcall PopPowerAggregatorDisengageModernStandby(__int64 a1)
{
  unsigned int v1; // ebx
  int Buffer; // [rsp+40h] [rbp-38h] BYREF
  __int64 v4; // [rsp+48h] [rbp-30h] BYREF
  int v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+54h] [rbp-24h]
  int v7; // [rsp+58h] [rbp-20h]

  v1 = *(_DWORD *)(a1 + 76);
  PopPowerAggregatorEnterScreenOff((_OWORD *)a1);
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  PopPowerAggregatorDisengageDirectedDrips();
  PopPowerAggregatorDisengageAggressiveStandbyActions();
  v4 = 0LL;
  v7 = -1;
  v5 = 3;
  v6 = 1;
  if ( qword_140E67868 )
  {
    guard_dispatch_icall_no_overrides(&v4);
  }
  v6 = 2;
  if ( qword_140E67868 )
  {
    guard_dispatch_icall_no_overrides(&v4);
  }
  Buffer = 1;
  ZwUpdateWnfStateData(&WNF_PO_STANDBY_AUDIO_POLICY, &Buffer, 4u, 0LL, 0LL, 0, 0);
  guard_dispatch_icall_no_overrides(v1);
  return PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
}
