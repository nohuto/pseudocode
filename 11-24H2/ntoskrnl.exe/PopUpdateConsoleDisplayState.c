/*
 * XREFs of PopUpdateConsoleDisplayState
 * Callers:
 *     NtPowerInformation
 *     PoInitSystem
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquireRwLockExclusive
 *     PopCheckResiliencyScenarios
 *     PopDiagTraceConsoleDisplayState
 *     PopRecordDisplayState
 *     PopReleaseRwLock
 *     PopSetPowerSettingValue
 *     PopSpoilBatteryEstimate
 *     PopUpdateLastUserInputTime
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopUpdateConsoleDisplayState(__int64 a1)
{
  int v1; // ebx
  __int64 result; // rax
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1;
  if ( PopConsoleDisplayState != (_DWORD)a1 )
  {
    PopConsoleDisplayState = a1;
    if ( qword_140E678D8 )
    {
      guard_dispatch_icall_no_overrides(a1);
    }
    PopDiagTraceConsoleDisplayState(v1);
    PopCheckResiliencyScenarios();
    Buffer = PopConsoleDisplayState;
    PopSetPowerSettingValue(&GUID_CONSOLE_DISPLAY_STATE, -1, 0, 4u, &Buffer);
    PopSetPowerSettingValue(&GUID_CONSOLE_DISPLAY_STATE, -1, 1, 4u, &Buffer);
    PopRecordDisplayState(v1);
    Buffer = PopConsoleDisplayState != 0;
    PopSetPowerSettingValue(&GUID_MONITOR_POWER_ON, -1, 0, 4u, &Buffer);
    PopSetPowerSettingValue(&GUID_MONITOR_POWER_ON, -1, 1, 4u, &Buffer);
    ZwUpdateWnfStateData(&WNF_UBPM_CONSOLE_MONITOR, &Buffer, 4u, 0LL, 0LL, 0, 0);
    PopSpoilBatteryEstimate(0, PopConsoleDisplayState == 0);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
    PopUpdateLastUserInputTime();
    dword_140E0B6C4 = v1;
    return PopReleaseRwLock((UNICODE_STRING *)&PopSystemIdleLock);
  }
  return result;
}
