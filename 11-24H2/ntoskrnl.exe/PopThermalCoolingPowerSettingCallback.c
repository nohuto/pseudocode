/*
 * XREFs of PopThermalCoolingPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopThermalZoneUpdateCoolingPolicy
 */

__int64 __fastcall PopThermalCoolingPowerSettingCallback(_QWORD *a1, int *a2, int a3)
{
  __int64 v6; // r9
  int v7; // eax

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalLock);
  v6 = *(_QWORD *)&GUID_SYSTEM_COOLING_POLICY.Data1 - *a1;
  if ( *(_QWORD *)&GUID_SYSTEM_COOLING_POLICY.Data1 == *a1 )
  {
    v6 = *(_QWORD *)GUID_SYSTEM_COOLING_POLICY.Data4 - a1[1];
  }
  if ( !v6 && a3 == 4 )
  {
    dword_140F0D0A8 = *a2;
  }
  if ( !PopPlatformAoAcCapabilityInitialized || !PopPlatformAoAc || (v7 = 1, PopConsoleDisplayState) )
  {
    v7 = dword_140F0D0A8;
  }
  if ( v7 != PopCoolingMode )
  {
    PopCoolingMode = v7;
    PopThermalZoneUpdateCoolingPolicy();
  }
  PopReleaseRwLock((UNICODE_STRING *)&PopThermalLock);
  return 0LL;
}
