/*
 * XREFs of XilDeviceSlot_GetUsbDeviceHandleArray
 * Callers:
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 *     Controller_TelemetryAddControllerData
 *     Crashdump_InitializeDeviceContext
 *     DeviceSlot_ControllerResetPostReset
 *     DeviceSlot_DisableAllDeviceSlots
 *     Interrupter_DeferredWorkProcessor
 *     XilDeviceSlot_SetDeviceContext
 * Callees:
 *     <none>
 */

__int64 __fastcall XilDeviceSlot_GetUsbDeviceHandleArray(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 80) )
  {
    return *(_QWORD *)(a1 + 24);
  }
  else
  {
    return *(_QWORD *)(a1 + 72);
  }
}
