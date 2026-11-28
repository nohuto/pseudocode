/*
 * XREFs of TcpipPowerStartup @ 0x1401457FC
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     TcpipPowerCleanup @ 0x140145668 (TcpipPowerCleanup.c)
 *     TcpipPowerRegisterForPowerStateChanges @ 0x140145748 (TcpipPowerRegisterForPowerStateChanges.c)
 */

__int64 TcpipPowerStartup()
{
  _DEVICE_OBJECT *v0; // rbx
  NTSTATUS v1; // ebx

  v0 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  TcpipPowerHandleAcdcPowerSource = 0LL;
  TcpipPowerHandlePowerState = 0LL;
  TcpipPowerCallbackPowerState = 0LL;
  TcpipPowerHandleResiliencyPhase = 0LL;
  TcpipPowerSource = 3;
  TcpipPowerLastPowerStateTransition = 2;
  KeInitializeSpinLock(&PowerPolicyDataLock);
  PowerPolicyDataRw = 1;
  v1 = PoRegisterPowerSettingCallback(
         v0,
         &GUID_ACDC_POWER_SOURCE,
         (PPOWER_SETTING_CALLBACK)TcpipPowerSettingCallback,
         0LL,
         &TcpipPowerHandleAcdcPowerSource);
  if ( v1 < 0
    || (v1 = TcpipPowerRegisterForPowerStateChanges(), v1 < 0)
    || (v1 = PoRegisterPowerSettingCallback(
               0LL,
               &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
               (PPOWER_SETTING_CALLBACK)TcpipPowerResiliencyPhaseCallback,
               0LL,
               &TcpipPowerHandleResiliencyPhase),
        v1 < 0) )
  {
    TcpipPowerCleanup();
  }
  return (unsigned int)v1;
}
