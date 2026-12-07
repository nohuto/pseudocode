/*
 * XREFs of Controller_IsSecureDevice
 * Callers:
 *     Bulk_GetConfiguration
 *     Command_CreateCommandWatchdogTimer
 *     CommonBuffer_Create
 *     Control_Initialize
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 *     Controller_PopulateDeviceFlags
 *     Controller_TelemetryAddControllerData
 *     Controller_WdfEvtDevicePrepareHardware
 *     Controller_WdfEvtDeviceReleaseHardware
 *     Endpoint_Create
 *     Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd
 *     Interrupter_CreateInterrupter
 *     Interrupter_PrepareInterrupter
 *     Register_Create
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 *     RootHub_PrepareHardware
 *     TR_Create
 * Callees:
 *     <none>
 */

char __fastcall Controller_IsSecureDevice(__int64 a1)
{
  return *(_BYTE *)(a1 + 1161);
}
