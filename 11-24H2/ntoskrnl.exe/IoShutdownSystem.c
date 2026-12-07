/*
 * XREFs of IoShutdownSystem
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExWaitForRundownProtectionRelease
 *     IoBuildSynchronousFsdRequest
 *     IofCallDriver
 *     IoGetAttachedDeviceReference
 *     IoNotifyDump
 *     IopInterlockedRemoveHeadList
 *     IopShutdownBaseFileSystems
 *     IovUnloadDrivers
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PnpShutdownDevices
 *     VfIsVerifierEnabled
 *     VfNotifyVerifierOfEvent
 *     ZwQuerySystemInformation
 *     ZwSetSystemInformation
 */

void __fastcall IoShutdownSystem(int a1)
{
  struct _DEVICE_OBJECT *v2; // rdi
  IRP *v3; // rax
  PVOID *v4; // rax
  __int64 v5; // rdx
  PVOID *v6; // rbx
  struct _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  IRP *v8; // rax
  PVOID *v9; // rax
  PVOID *v10; // rbx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-20h] BYREF
  int SystemInformation; // [rsp+80h] [rbp+10h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( (unsigned int)VfIsVerifierEnabled() )
  {
    VfNotifyVerifierOfEvent(1);
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      ExWaitForRundownProtectionRelease(&IopFilesystemDatabaseShutdownRundown);
      ExAcquireResourceExclusiveLite(&IopDatabaseResource, 1u);
      IopShutdownBaseFileSystems((LONG_PTR **)&IopDiskFileSystemQueueHead);
      IopShutdownBaseFileSystems((LONG_PTR **)&IopCdRomFileSystemQueueHead);
      IopShutdownBaseFileSystems((LONG_PTR **)&IopTapeFileSystemQueueHead);
      while ( 1 )
      {
        v9 = (PVOID *)IopInterlockedRemoveHeadList((_QWORD **)&IopNotifyLastChanceShutdownQueueHead);
        v10 = v9;
        if ( !v9 )
        {
          break;
        }
        AttachedDeviceReference = IoGetAttachedDeviceReference((PDEVICE_OBJECT)v9[2]);
        v8 = IoBuildSynchronousFsdRequest(0x10u, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
        if ( v8 && IofCallDriver(AttachedDeviceReference, v8) == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
        ObfDereferenceObject(AttachedDeviceReference);
        ObfDereferenceObject(v10[2]);
        ExFreePoolWithTag(v10, 0);
        KeResetEvent(&Event);
      }
    }
  }
  else
  {
    SystemInformation = 0;
    if ( ZwQuerySystemInformation(SystemSoftRebootInformation, &SystemInformation, 4u, 0LL) >= 0
      && (SystemInformation & 0x20) != 0 )
    {
      guard_dispatch_icall_no_overrides(0LL);
      SystemInformation = 0;
      ZwSetSystemInformation(SystemSoftRebootInformation, &SystemInformation, 4u);
    }
    PnpShutdownDevices();
    while ( 1 )
    {
      v4 = (PVOID *)IopInterlockedRemoveHeadList((_QWORD **)&IopNotifyShutdownQueueHead);
      v6 = v4;
      if ( !v4 )
      {
        break;
      }
      v2 = IoGetAttachedDeviceReference((PDEVICE_OBJECT)v4[2]);
      v3 = IoBuildSynchronousFsdRequest(0x10u, v2, 0LL, 0, 0LL, &Event, &IoStatusBlock);
      if ( v3 && IofCallDriver(v2, v3) == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      ObfDereferenceObject(v2);
      ObfDereferenceObject(v6[2]);
      ExFreePoolWithTag(v6, 0);
      KeResetEvent(&Event);
    }
    if ( (MmVerifierData & 0x10) != 0 )
    {
      IovUnloadDrivers();
    }
    if ( (SystemInformation & 0x10) != 0 )
    {
      IoNotifyDump(5, v5);
    }
    SystemInformation = 2;
    ZwSetSystemInformation(SystemSoftRebootInformation, &SystemInformation, 4u);
  }
}
