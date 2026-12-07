/*
 * XREFs of IoRegisterFsRegistrationChangeMountAware
 * Callers:
 *     IoRegisterFsRegistrationChange
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     FsRtlSetDriverBacking
 *     IoGetActivityIdThread
 *     IopGetFsRegistrationInProgress
 *     IopIsKnownGoodLegacyFsFilter
 *     IopNotifyAlreadyRegisteredFileSystems
 *     KeLeaveCriticalRegion
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     McTemplateK0hzr0_EtwWriteTransfer
 *     PsReferenceSiloContext
 */

NTSTATUS __stdcall IoRegisterFsRegistrationChangeMountAware(
        PDRIVER_OBJECT DriverObject,
        PDRIVER_FS_NOTIFICATION DriverNotificationRoutine,
        BOOLEAN SynchronizeWithMounts)
{
  __int64 v6; // rbx
  const GUID *ActivityIdThread; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v12; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v14; // rcx

  if ( IopBlockLegacyFsFilters && !IopIsKnownGoodLegacyFsFilter((const void **)&DriverObject->DriverName) )
  {
    if ( (Microsoft_Windows_Kernel_IOEnableBits & 4) != 0 )
    {
      v6 = DriverObject->DriverName.Length >> 1;
      ActivityIdThread = IoGetActivityIdThread();
      McTemplateK0hzr0_EtwWriteTransfer(v9, v8, ActivityIdThread, v6, (__int64)DriverObject->DriverName.Buffer);
    }
    return STATUS_NOT_SUPPORTED;
  }
  result = FsRtlSetDriverBacking(DriverObject, 1u);
  if ( result < 0 )
  {
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !SynchronizeWithMounts )
  {
LABEL_11:
    ExAcquireResourceExclusiveLite(&IopDatabaseResource, 1u);
    goto LABEL_12;
  }
  if ( !ExAcquireResourceExclusiveLite(&IopDatabaseResource, 0) )
  {
    if ( IopGetFsRegistrationInProgress() )
    {
      v12 = STATUS_RETRY;
LABEL_18:
      KeLeaveCriticalRegion();
      return v12;
    }
    goto LABEL_11;
  }
LABEL_12:
  if ( IopFsNotifyChangeQueueHead != &IopFsNotifyChangeQueueHead
    && *(PDRIVER_OBJECT *)(qword_140F8D7B8 + 16) == DriverObject
    && *(PDRIVER_FS_NOTIFICATION *)(qword_140F8D7B8 + 24) == DriverNotificationRoutine )
  {
    ExReleaseResourceLite(&IopDatabaseResource);
    v12 = STATUS_DEVICE_ALREADY_ATTACHED;
    goto LABEL_18;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'sFoI');
  if ( !Pool2 )
  {
    ExReleaseResourceLite(&IopDatabaseResource);
    v12 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_18;
  }
  Pool2[2] = DriverObject;
  Pool2[3] = DriverNotificationRoutine;
  v14 = (_QWORD *)qword_140F8D7B8;
  if ( *(PVOID **)qword_140F8D7B8 != &IopFsNotifyChangeQueueHead )
  {
    __fastfail(3u);
  }
  *Pool2 = &IopFsNotifyChangeQueueHead;
  Pool2[1] = v14;
  *v14 = Pool2;
  qword_140F8D7B8 = (__int64)Pool2;
  if ( SynchronizeWithMounts == 1 )
  {
    while ( IopMountsInProgress )
    {
      ++IopMountCompletionWaiters;
      ExReleaseResourceLite(&IopDatabaseResource);
      KeWaitForSingleObject(&IopMountCompletionEvent, Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(&IopDatabaseResource, 1u);
      if ( --IopMountCompletionWaiters )
      {
        if ( !IopMountsInProgress )
        {
          break;
        }
      }
      KeResetEvent(&IopMountCompletionEvent);
    }
  }
  IopNotifyAlreadyRegisteredFileSystems(
    (__int64 **)&IopNetworkFileSystemQueueHead,
    (__int64)DriverNotificationRoutine,
    0);
  IopNotifyAlreadyRegisteredFileSystems((__int64 **)&IopCdRomFileSystemQueueHead, (__int64)DriverNotificationRoutine, 1);
  IopNotifyAlreadyRegisteredFileSystems((__int64 **)&IopDiskFileSystemQueueHead, (__int64)DriverNotificationRoutine, 1);
  IopNotifyAlreadyRegisteredFileSystems((__int64 **)&IopTapeFileSystemQueueHead, (__int64)DriverNotificationRoutine, 1);
  ExReleaseResourceLite(&IopDatabaseResource);
  KeLeaveCriticalRegion();
  PsReferenceSiloContext(DriverObject);
  return 0;
}
