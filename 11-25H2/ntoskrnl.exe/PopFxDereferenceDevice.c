/*
 * XREFs of PopFxDereferenceDevice
 * Callers:
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxNotifySurprisePowerOn
 *     PoFxPowerControl
 *     PoFxRemoveComponentRelation
 *     PoFxRemoveDeviceRelation
 *     PoFxSetTargetDripsDevicePowerState
 *     PopAllocateIrp
 *     PopFxActivateDevice
 *     PopFxAllocatePowerIrp
 *     PopFxClearDeviceConstraints
 *     PopFxCompleteComponentActivation
 *     PopFxCompleteDirectedPowerTransition
 *     PopFxComponentPerfWork
 *     PopFxDestroyDirectedDripsCandidateDeviceList
 *     PopFxDestroyDripsBlockingDeviceList
 *     PopFxDeviceWork
 *     PopFxDirectedPowerTransitionWorker
 *     PopFxPlatformIdleVeto
 *     PopFxProcessorIdleVeto
 *     PopFxProcessWork
 *     PopFxRegisterDevice
 *     PopFxReleasePowerIrp
 *     PopFxUpdatePlatformIdleState
 *     PopFxUpdateProcessorIdleState
 *     PopFxUpdateVetoMaskWork
 *     PopPepPlatformStateRegistered
 *     PopRequestCompletion
 *     PopRequestPowerIrp
 *     PopSystemIrpCompletion
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall PopFxDereferenceDevice(__int64 a1, int a2)
{
  LONG result; // eax

  _InterlockedDecrement((volatile signed __int32 *)(a1 + 4LL * a2 + 272));
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 244), 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent((PRKEVENT)(a1 + 248), 0, 0);
  }
  return result;
}
