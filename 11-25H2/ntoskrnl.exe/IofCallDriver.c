/*
 * XREFs of IofCallDriver
 * Callers:
 *     ?Control@NT_DISK@@UEAAJKPEAXK0K@Z
 *     CcSetValidData
 *     CmpFileFlushAndPurge
 *     CmpGetVolumeClusterSize
 *     ExpQueryPrmInterface
 *     FsRtlBalanceReads
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileSize
 *     FsRtlGetSectorSizeInformation
 *     FsRtlGetVirtualDiskNestingLevel
 *     FsRtlIssueDeviceIoControl
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlKernelFsControlFile
 *     FsRtlQueryCachedVdl
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     HalpCallWakeAlarmDriver
 *     HalpPassIrpFromFdoToPdo
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryPccInterface
 *     HalpSetAcpiRealTimeClock
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IopCallDriverReference
 *     IopCloseFile
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopDeleteFile
 *     IopEjectDevice
 *     IopFilterResourceRequirementsCall
 *     IopFreeBandwidthContract
 *     IopGetBootDiskInformation
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopInvalidateVolumesForDevice
 *     IopIssueSystemEnvironmentCallout
 *     IopLoadFileSystemDriver
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryNameInternal
 *     IopQueryXxxInformation
 *     IopSetRemoteLink
 *     IopShutdownBaseFileSystems
 *     IopStoreBootDriveLetter
 *     IopSynchronousCall
 *     IoSetInformation
 *     IoShutdownSystem
 *     IoSynchronousCallDriver
 *     IoSynchronousPageWriteEx
 *     IoVerifyVolume
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     MiIssueAsynchronousFlush
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 *     NtApphelpCacheControl
 *     NtQueryInformationFile
 *     PiPagePathSetState
 *     PipSendGuestAssignedNotification
 *     PnpAsynchronousCall
 *     PnpQueryInterface
 *     PoCallDriver
 *     PopBatteryQueryStatus
 *     PopBatteryWaitTag
 *     PopDequeueQuerySetIrp
 *     PopEtDeferredInitDxgContext
 *     PopFanWorker
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopPowerAdapterQueryStatus
 *     PopQueueQuerySetIrp
 *     PopThermalWorker
 *     RawPerformDevIoCtrl
 *     RawQueryFileSystemInformation
 *     RawQueryFsSizeInfo
 *     RawReadWriteDeviceControl
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SmKmIssueVolumeIo
 *     SmKmSendDeviceControl
 *     SmKmSendUsageNotification
 *     SmStorePhysicalRequestIssue
 *     VfIrpSendSynchronousIrp
 *     VhdiMountVhdFile
 *     VhdVerifyBootDisk
 *     ViFilterDispatchGeneric
 *     ViFilterDispatchPnp
 *     WmipForwardWmiIrp
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopInvalidDeviceRequest
 *     IopPerfCallDriver
 *     IopPoHandleIrp
 *     IovCallDriver
 *     KeBugCheckEx
 *     PiDaDispatch
 */

NTSTATUS __stdcall IofCallDriver(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  struct _IO_STACK_LOCATION *v3; // rax
  __int64 MajorFunction; // rcx
  __int64 (__fastcall *v5)(__int64, IRP *); // rax
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( IopDispatchCallDriver )
  {
    if ( IopDispatchCallDriver == 3 )
    {
      return IopPerfCallDriver((__int64 *)&DeviceObject->Type, Irp);
    }
    else
    {
      return IovCallDriver((__int64 *)&DeviceObject->Type, Irp, retaddr);
    }
  }
  else
  {
    if ( --Irp->CurrentLocation <= 0 )
    {
      KeBugCheckEx(0x35u, (ULONG_PTR)Irp, 0LL, 0LL, 0LL);
    }
    v3 = Irp->Tail.Overlay.CurrentStackLocation - 1;
    Irp->Tail.Overlay.CurrentStackLocation = v3;
    v3->DeviceObject = DeviceObject;
    MajorFunction = v3->MajorFunction;
    if ( (_BYTE)MajorFunction == 22 && (unsigned __int8)(v3->MinorFunction - 2) <= 1u )
    {
      return IopPoHandleIrp(Irp);
    }
    else
    {
      v5 = (__int64 (__fastcall *)(__int64, IRP *))DeviceObject->DriverObject->MajorFunction[MajorFunction];
      if ( v5 == IopInvalidDeviceRequest )
      {
        return IopInvalidDeviceRequest((__int64)DeviceObject, Irp);
      }
      else if ( v5 == PiDaDispatch )
      {
        return PiDaDispatch((__int64)DeviceObject, Irp);
      }
      else
      {
        return guard_dispatch_icall_no_overrides((__int64)DeviceObject);
      }
    }
  }
}
