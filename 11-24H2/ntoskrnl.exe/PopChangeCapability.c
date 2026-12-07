/*
 * XREFs of PopChangeCapability
 * Callers:
 *     NtPowerInformation
 *     PdcPoReportButton
 *     PopBatteryAdd
 *     PopBatteryRemove
 *     PopBatteryUpdateTestExempt
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopThermalZoneAdd
 *     PopThermalZoneRemove
 * Callees:
 *     PopResetCurrentPolicies
 */

__int64 __fastcall PopChangeCapability(_BYTE *a1, char a2)
{
  __int64 result; // rax

  if ( *a1 != a2 )
  {
    *a1 = a2;
    return PopResetCurrentPolicies();
  }
  return result;
}
