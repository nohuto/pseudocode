/*
 * XREFs of PopUnreferencePowerSetting
 * Callers:
 *     PopCallPowerSettingCallback
 *     PopFreeRegistration
 *     PopMarshalSettingValues
 *     PopSetPowerSettingValue
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopUnreferencePowerSetting(_DWORD *a1)
{
  if ( (*a1)-- == 1 )
  {
    ExFreePoolWithTag(a1, 'teSP');
  }
}
