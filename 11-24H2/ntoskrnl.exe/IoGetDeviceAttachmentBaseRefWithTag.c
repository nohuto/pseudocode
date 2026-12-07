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
 *     KeAcquireQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 */

_QWORD *__fastcall IoGetDeviceAttachmentBaseRefWithTag(_QWORD *Object, ULONG Tag)
{
  KIRQL v4; // al
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  _QWORD *v7; // r8
  __int64 v8; // rdx

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  v5 = Object[39];
  v6 = v4;
  while ( 1 )
  {
    v7 = *(_QWORD **)(v5 + 48);
    if ( !v7 )
    {
      break;
    }
    v5 = v7[39];
    Object = v7;
  }
  ObfReferenceObjectWithTag(Object, Tag);
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160));
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = v6;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  __writecr8(v6);
  return Object;
}
