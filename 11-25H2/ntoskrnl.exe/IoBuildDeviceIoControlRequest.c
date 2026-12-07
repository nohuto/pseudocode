/*
 * XREFs of IoBuildDeviceIoControlRequest
 * Callers:
 *     ?Control@NT_DISK@@UEAAJKPEAXK0K@Z
 *     FsRtlBalanceReads
 *     FsRtlGetSectorSizeInformation
 *     FsRtlGetVirtualDiskNestingLevel
 *     FsRtlIssueDeviceIoControl
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlQueryCachedVdl
 *     HalpCallWakeAlarmDriver
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpSetAcpiRealTimeClock
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopGetBootDiskInformation
 *     IopGetSetObjectId
 *     IopGetVolumeId
 *     IopInvalidateVolumesForDevice
 *     IopIssueSystemEnvironmentRequest
 *     IopLoadFileSystemDriver
 *     IopSetRemoteLink
 *     IopStoreBootDriveLetter
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     NtApphelpCacheControl
 *     PopEtDeferredInitDxgContext
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     RawPerformDevIoCtrl
 *     RawQueryFsSizeInfo
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SmKmSendDeviceControl
 *     VhdiMountVhdFile
 *     VhdVerifyBootDisk
 * Callees:
 *     IopBuildDeviceIoControlRequest
 */

PIRP __stdcall IoBuildDeviceIoControlRequest(
        ULONG IoControlCode,
        PDEVICE_OBJECT DeviceObject,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        BOOLEAN InternalDeviceIoControl,
        PKEVENT Event,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  return IopBuildDeviceIoControlRequest(
           IoControlCode,
           (__int64)DeviceObject,
           InputBuffer,
           InputBufferLength,
           (_SLIST_ENTRY *)OutputBuffer,
           OutputBufferLength,
           InternalDeviceIoControl,
           Event,
           IoStatusBlock);
}
