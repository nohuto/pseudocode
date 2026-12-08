/*
 * XREFs of PopThermalUpdateTelemetryClientCount
 * Callers:
 *     PopAssociatePowerLimitRequest
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 *     PopFreePowerLimitRequest
 *     PopOrphanCoolingExtension
 *     PopOrphanPowerLimitExtension
 *     PopThermalZoneAdd
 *     PopThermalZoneRemove
 * Callees:
 *     KeCancelTimer2
 *     KeSetTimer2
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopThermalUpdateTelemetryClientCount(char a1)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalTelemetryLock);
  if ( a1 )
  {
    if ( ++PopThermalTelemetryClientCount == 1 )
    {
      v3[0] = 0LL;
      v3[1] = -1LL;
      KeSetTimer2((__int64)&PopThermalTelemetryTimer, -864000000000LL, 0LL, (__int64)v3);
    }
  }
  else if ( !--PopThermalTelemetryClientCount )
  {
    KeCancelTimer2((__int64)&PopThermalTelemetryTimer);
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopThermalTelemetryLock);
}
