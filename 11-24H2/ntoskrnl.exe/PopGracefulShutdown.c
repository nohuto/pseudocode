/*
 * XREFs of PopGracefulShutdown
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcWaitForCurrentLazyWriterActivity
 *     CmShutdownSystem
 *     EtwShutdown
 *     EtwWriteEndScenario
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExShutdownSystem
 *     IoAddTriageDumpDataBlock
 *     IoShutdownSystem
 *     KeAttachProcess
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     MmShutdownSystem
 *     MmZeroPageFileAtShutdown
 *     ObfDereferenceObjectWithTag
 *     ObShutdownSystem
 *     PnpWaitForEmptyDeviceActionQueue
 *     PopAdaptivePersistSystemInitatedRebootState
 *     PopBuildDeviceNotifyList
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceGracefulShutdown
 *     PopSetCleanShutdownMarker
 *     PopSetDevicesSystemState
 *     PopShutdownSystem
 *     PopTransitionCheckpoint
 *     PsShutdownSystem
 *     PsWaitForAllProcesses
 *     SshSessionManagerFlushBuffers
 *     VfShutdownScheduleWatchdog
 */

void __noreturn PopGracefulShutdown()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rcx
  PVOID *v3; // rbx
  _KPROCESS *v4; // rcx

  PopTransitionCheckpoint(10, 1);
  PopDiagTraceGracefulShutdown();
  PopAdaptivePersistSystemInitatedRebootState();
  *(_QWORD *)(*(_QWORD *)&qword_140F0C928 + 16LL) = KeGetCurrentThread();
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_ZEROPAGEFILE_START);
  MmZeroPageFileAtShutdown();
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_ZEROPAGEFILE_STOP);
  if ( !*(_QWORD *)&qword_140F0C920 )
  {
    guard_dispatch_icall_no_overrides(v0);
  }
  VfShutdownScheduleWatchdog();
  if ( PopShutdownCleanly )
  {
    PsShutdownSystem();
    KeSetEvent(&PopShutdownEvent, 0, 0);
    ExAcquireFastMutex(&PopShutdownListMutex);
    PopShutdownListAvailable = 0;
    KeReleaseGuardedMutex(&PopShutdownListMutex);
    while ( 1 )
    {
      v2 = PopShutdownQueue;
      if ( (__int64 *)PopShutdownQueue == &PopShutdownQueue )
      {
        break;
      }
      if ( *(__int64 **)(PopShutdownQueue + 8) != &PopShutdownQueue
        || (v1 = *(_QWORD *)PopShutdownQueue, *(_QWORD *)(*(_QWORD *)PopShutdownQueue + 8LL) != PopShutdownQueue) )
      {
        __fastfail(3u);
      }
      PopShutdownQueue = *(_QWORD *)PopShutdownQueue;
      *(_QWORD *)(v1 + 8) = &PopShutdownQueue;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 24));
    }
    while ( 1 )
    {
      v3 = (PVOID *)PopShutdownThreadList;
      if ( !PopShutdownThreadList )
      {
        break;
      }
      PopShutdownThreadList = *(PVOID *)PopShutdownThreadList;
      KeWaitForSingleObject(v3[1], Executive, 0, 0, 0LL);
      ObfDereferenceObjectWithTag(v3[1], 'dSoP');
      ExFreePoolWithTag(v3, 0);
    }
  }
  TmShutdownSystem();
  CmShutdownSystem(0LL);
  ExShutdownSystem(0LL);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWNSYSTEM_START);
  IoShutdownSystem(0);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWNSYSTEM_STOP);
  if ( PopShutdownCleanly )
  {
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_WAITFORPROCESSES_START);
    PsWaitForAllProcesses();
    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_WAITFORPROCESSES_STOP);
  }
  if ( (PopShutdownCleanly & 0x10) != 0 )
  {
    ObShutdownSystem(0);
  }
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_CMSHUTDOWNSYSTEM_START);
  CmShutdownSystem(1LL);
  CmShutdownSystem(2LL);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_CMSHUTDOWNSYSTEM_STOP);
  if ( PopDiagHandleRegistered )
  {
    EtwWriteEndScenario(
      (ULONG_PTR *)PopDiagHandle,
      &POP_ETW_EVENT_GRACEFULSHUTDOWN_STOP,
      (GUID *)&PopShutdownDiagnosticsScenarioGuid,
      0,
      0LL);
  }
  SshSessionManagerFlushBuffers();
  EtwShutdown(0);
  ExShutdownSystem(1LL);
  MmShutdownSystem(0);
  PopSetCleanShutdownMarker();
  PopTransitionCheckpoint(10, 2);
  PnpWaitForEmptyDeviceActionQueue();
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWN_FILE_SYSTEMS_START);
  IoShutdownSystem(1);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_IOSHUTDOWN_FILE_SYSTEMS_STOP);
  CcWaitForCurrentLazyWriterActivity();
  if ( *(_QWORD *)&qword_140F0C920 )
  {
    v4 = *(_KPROCESS **)(*(_QWORD *)&qword_140F0C920 + 8LL);
    if ( v4 )
    {
      KeAttachProcess(v4);
    }
    IoAddTriageDumpDataBlock(*(__int64 *)&qword_140F0C920, (PVOID)0x48);
    KeBugCheckEx(
      *(_DWORD *)(*(_QWORD *)&qword_140F0C920 + 32LL),
      *(_QWORD *)(*(_QWORD *)&qword_140F0C920 + 40LL),
      *(_QWORD *)(*(_QWORD *)&qword_140F0C920 + 48LL),
      *(_QWORD *)(*(_QWORD *)&qword_140F0C920 + 56LL),
      *(_QWORD *)(*(_QWORD *)&qword_140F0C920 + 64LL));
  }
  PopBootStatCheckpointAvailable = 0;
  *(_DWORD *)(*(_QWORD *)&qword_140F0C928 + 448LL) = 0;
  PopBuildDeviceNotifyList((char *)(*(_QWORD *)&qword_140F0C928 + 48LL), 0);
  PopSetDevicesSystemState();
  ExShutdownSystem(2LL);
  if ( (PopShutdownCleanly & 0x10) != 0 )
  {
    ObShutdownSystem(2);
  }
  MmShutdownSystem(2);
  PopShutdownSystem(dword_140F0C8E4);
}
