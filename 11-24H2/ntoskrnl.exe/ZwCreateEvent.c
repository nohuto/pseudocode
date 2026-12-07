/*
 * XREFs of ZwCreateEvent
 * Callers:
 *     CMFFlushHitsFile
 *     CMFSystemThreadRoutine
 *     CmpCreateEvent
 *     CmSiCreateEvent
 *     DbgkpCreateNotificationEvent
 *     DifZwCreateEventWrapper
 *     ExpGetSystemWriteConstraintInformation
 *     IoCreateNotificationEvent
 *     IoCreateSynchronizationEvent
 *     MiCreateMemoryEvent
 *     NtCopyFileChunk
 *     PfpCreateEventInternal
 *     PiDrvDbCreateNode
 *     PnpHardwareConfigCreateBootDriverFlags
 *     PspShutdownCsrProcess
 *     SepInitializationPhase1
 *     SmCreateEvent
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwCreateEvent(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        EVENT_TYPE EventType,
        BOOLEAN InitialState)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
