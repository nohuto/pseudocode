/*
 * XREFs of XilDeviceSlot_Initialize
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     DeviceSlot_Initialize
 * Callees:
 *     XilCoreDeviceSlot_Initialize
 *     XilDeviceSlot_InitializeSecureResources
 */

__int64 __fastcall XilDeviceSlot_Initialize(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 80) )
  {
    return XilDeviceSlot_InitializeSecureResources((__int64 *)(a1 + 16));
  }
  else
  {
    return XilCoreDeviceSlot_Initialize(a1 + 16);
  }
}
