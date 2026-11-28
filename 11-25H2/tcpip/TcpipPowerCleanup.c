/*
 * XREFs of TcpipPowerCleanup @ 0x140145668
 * Callers:
 *     TcpipPowerStartup @ 0x1401457FC (TcpipPowerStartup.c)
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void TcpipPowerCleanup()
{
  if ( TcpipPowerHandlePowerState )
    ExUnregisterCallback(TcpipPowerHandlePowerState);
  if ( TcpipPowerCallbackPowerState )
    ObfDereferenceObject(TcpipPowerCallbackPowerState);
  if ( TcpipPowerHandleAcdcPowerSource )
    PoUnregisterPowerSettingCallback(TcpipPowerHandleAcdcPowerSource);
  if ( TcpipPowerHandleResiliencyPhase )
    PoUnregisterPowerSettingCallback(TcpipPowerHandleResiliencyPhase);
}
