/*
 * XREFs of PopBatteryInitPhaseTwo
 * Callers:
 *     PoInitSystem
 * Callees:
 *     EtwRegister
 *     ExSubscribeWnfStateChange
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline
 *     PopBatteryReadOscBits
 *     PopBatteryTestExemptPolicyRegKeyAccess
 *     PopReadUlongPowerKey
 */

int PopBatteryInitPhaseTwo()
{
  int result; // eax
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  PopReadUlongPowerKey(
    L"ChargerWeakDetectionThresholdPercent",
    (unsigned int *)&WeakChargerChargeDropMilliPercent,
    1u,
    1u,
    0xAu,
    100);
  WeakChargerChargeDropMilliPercent *= 1000;
  PopReadUlongPowerKey(
    L"BatteryChargeTrajectoryThresholdPercent",
    (unsigned int *)&BatteryChargeTrajectoryThresholdMilliPercent,
    1u,
    1u,
    0xAu,
    100);
  BatteryChargeTrajectoryThresholdMilliPercent *= 1000;
  if ( (unsigned int)Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline() )
  {
    PopBatteryTestExemptPolicyRegKeyAccess(0);
  }
  result = EtwRegister(&BATTERY_ETW_PROVIDER, (PETWENABLECALLBACK)PopBatteryEtwCallback, 0LL, &PopBatteryEtwHandle);
  if ( result >= 0 )
  {
    PopBatteryEtwRegistered = 1;
    ExSubscribeWnfStateChange(&v1, &WNF_USB_ERROR_NOTIFICATION, 1, 0, (__int64)PopUsbErrorWNFNotificationCallback, 0LL);
    ExSubscribeWnfStateChange(
      &v1,
      &WNF_PO_POWER_ADAPTER_REC_OVERRIDE,
      1,
      0,
      (__int64)PopPowerAdapterRecOverrideWnfCallback,
      0LL);
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      ExSubscribeWnfStateChange(&v1, &WNF_PO_POWER_GRID_FORECAST, 1, 0, (__int64)PopPowerGridForecastWnfCallback, 0LL);
    }
    PopBatteryReadOscBits();
    result = Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline();
    if ( result )
    {
      if ( HIBYTE(word_140F0C7C0) )
      {
        return ExSubscribeWnfStateChange(
                 &v1,
                 &WNF_PO_BATTERY_CHARGE_LIMIT_SETTING,
                 1,
                 0,
                 (__int64)PopBatteryChargeLimitSettingWnfCallback,
                 0LL);
      }
    }
  }
  return result;
}
