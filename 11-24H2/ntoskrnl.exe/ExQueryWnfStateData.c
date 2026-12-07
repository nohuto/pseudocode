/*
 * XREFs of ExQueryWnfStateData
 * Callers:
 *     CmFcpWnfScmStateChangeNotificationCallback
 *     PipUpdateSetupOobeCompleteWnfCallback
 *     PopAdaptiveStandbyWnfCallback
 *     PopAdaptiveWnfCallback
 *     PopBatteryChargeLimitSettingWnfCallback
 *     PopErratumUpdateCallback
 *     PopPowerAdapterRecOverrideWnfCallback
 *     PopPowerGridForecastWnfCallback
 *     PopUsbErrorWNFNotificationCallback
 *     PopWnfAirplaneModeCallback
 *     PopWnfBluetoothChargingCallback
 *     PopWnfEffectivePowerModeCallback
 *     PopWnfInSupCallback
 *     PopWnfMixedRealityCallback
 *     PopWnfMobileHotspotCallback
 *     PopWnfUsb4DisplayPresenceCallback
 *     PopWnfUserAwayPredictionCallback
 *     TtmpWnfInactivityTimeoutCallback
 * Callees:
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExQueryWnfStateData(__int64 a1, _DWORD *a2, void *a3, unsigned int *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rax
  unsigned int v9; // edi
  _EX_RUNDOWN_REF *v10; // rsi
  int StateData; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = ExpWnfAcquireSubscriptionNameInstance(a1, a1);
  v9 = 0;
  v10 = (_EX_RUNDOWN_REF *)v8;
  if ( v8 )
  {
    StateData = ExpWnfReadStateData(v8, a2, a3, *a4, a4);
    ExReleaseRundownProtection_0(v10 + 1);
    if ( StateData < 0 )
    {
      v9 = StateData;
    }
  }
  else
  {
    v9 = -1073741772;
  }
  KeLeaveCriticalRegion();
  return v9;
}
