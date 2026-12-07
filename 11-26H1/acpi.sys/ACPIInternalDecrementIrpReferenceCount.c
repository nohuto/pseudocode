/*
 * XREFs of ACPIInternalDecrementIrpReferenceCount
 * Callers:
 *     ACPIDeferredWakeCompletion
 *     ACPIDeviceIrpCompleteRequest
 *     ACPIDeviceIrpDelayedDeviceOffRequest
 *     ACPIDeviceIrpDelayedDeviceOnRequest
 *     ACPIDeviceIrpDeviceFilterRequest
 *     ACPIDeviceIrpForwardRequest
 *     ACPIDispatchIrp
 *     ACPIFilterIrpDeviceUsageNotificationCompletion
 *     ACPIFilterIrpStopDeviceCompletion
 *     ACPIIrpCompletionRoutineWorker
 *     ACPIThermalActivateConstraint
 *     ACPIThermalGetSensorDevice
 * Callees:
 *     <none>
 */

LONG __fastcall ACPIInternalDecrementIrpReferenceCount(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 728), 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent(*(PRKEVENT *)(a1 + 752), 0, 0);
  }
  return result;
}
