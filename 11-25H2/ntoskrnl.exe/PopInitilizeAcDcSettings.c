/*
 * XREFs of PopInitilizeAcDcSettings
 * Callers:
 *     PoInitSystem
 *     PopBatteryApplyCompositeState
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PopFindPowerSettingConfiguration
 *     PopSetNotificationWork
 *     PopSetPowerSettingValue
 */

void PopInitilizeAcDcSettings()
{
  char v0; // bl
  PVOID *PowerSettingConfiguration; // rax
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  PopSetPowerSettingValue(&GUID_ACDC_POWER_SOURCE, -1, 0, 4u, &v2);
  v2 = 1;
  PopSetPowerSettingValue(&GUID_ACDC_POWER_SOURCE, -1, 1, 4u, &v2);
  v0 = 0;
  ExAcquireFastMutex(&PopSettingLock);
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(&GUID_ACDC_POWER_SOURCE, -1);
  if ( *((_DWORD *)PowerSettingConfiguration + 14) || *((_DWORD *)PowerSettingConfiguration + 15) )
  {
    *((_DWORD *)PowerSettingConfiguration + 13) |= 1u;
    v0 = 1;
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  if ( (unsigned int)PopOsInitPhase >= 3 )
  {
    if ( v0 )
    {
      PopSetNotificationWork(0x80u);
    }
    PopSetNotificationWork(0x20u);
  }
}
