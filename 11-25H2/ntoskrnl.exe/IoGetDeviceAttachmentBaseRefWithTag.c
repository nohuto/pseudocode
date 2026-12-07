/*
 * XREFs of IoGetDeviceAttachmentBaseRefWithTag
 * Callers:
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlReleaseFileForModWrite
 *     HalpIommuGetDeviceId
 *     IopMarkBootPartition
 *     IopQueryInterfaceRecurseUp
 *     PiControlGetDeviceStack
 *     PiPagePathSetState
 *     PnpHandleEnumerateHandlesAgainstPdoStack
 *     PopAllocateIrp
 *     PopAssociateThermalRequest
 *     PopCheckAndHandleThermalConditions
 *     PopCheckThermalPolicy
 *     PopDiagTraceActiveCooling
 *     PopDiagTraceCoolingExtension
 *     PopDiagTraceDeviceIdleCheck
 *     PopDiagTracePassiveCooling
 *     PopDiagTracePowerLimitExtension
 *     PopDiagTracePowerLimitRequest
 *     PopDiagTraceThermalCoolingMode
 *     PopDiagTraceThermalRequest
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneRundown
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopDiagTraceZoneCriticalTripPointExceeded
 *     PopDiagTraceZoneS4TripPointExceeded
 *     PopDirectedDripsNotifyTransitionFailed
 *     PopFxRegisterDevice
 *     PopNotifyDevice
 *     PopSqmThermalCriticalEvent
 *     PopTracePowerLimitHistogram
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 *     PopTraceZoneCr3Mitigated
 *     PopTraceZoneCr3Tripped
 *     PoSetSystemWakeDevice
 *     PoStoreRequester
 *     PoThermalCounterSetCallback
 *     SmKmEtwAppendObjectName
 * Callees:
 *     IopGetDeviceAttachmentBase
 *     KeAcquireQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 */

void *__fastcall IoGetDeviceAttachmentBaseRefWithTag(__int64 a1, ULONG a2)
{
  unsigned __int64 v4; // rsi
  void *DeviceAttachmentBase; // rbx
  __int64 v6; // rdx

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  DeviceAttachmentBase = (void *)IopGetDeviceAttachmentBase(a1);
  ObfReferenceObjectWithTag(DeviceAttachmentBase, a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160));
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = v4;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(v4);
  return DeviceAttachmentBase;
}
