/*
 * XREFs of StorSetDevicePowerState
 * Callers:
 *     NvmeAdapterDevicePowerStopAdapter
 *     NvmeAdapterPowerUpDeviceCompletionLastStep
 *     NvmeNamespaceProcessSetDevicePowerIrpComplete
 *     RaidAdapterDevicePowerstopAdapter
 *     RaidUnitProcessSetDevicePowerIrpComplete
 * Callees:
 *     <none>
 */

POWER_STATE __fastcall StorSetDevicePowerState(_DEVICE_OBJECT *a1, POWER_STATE a2)
{
  return PoSetPowerState(a1, DevicePowerState, a2);
}
