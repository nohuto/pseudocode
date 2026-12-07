/*
 * XREFs of ZwDeviceIoControlFile
 * Callers:
 *     BiCreateVhdRamdiskBootDevice
 *     BiGetPartitionInformation
 *     BiGetPartitionVhdFilePathFromUnicodeString
 *     BiGetVolumeDiskExtentsInformation
 *     BiIsBootRamdisk
 *     BiIssueGetDriveLayoutIoctl
 *     BiIsVolumePartitionInformationRetained
 *     CimfsInitializeBootDisk
 *     DifZwDeviceIoControlFileWrapper
 *     EtwpUpdateFileInfoDriverRegistration
 *     ExpGetDriveGeometry
 *     ExpGetPartitionTableInfo
 *     ExpGetSystemWriteConstraintInformation
 *     ExpTranslateNtPath
 *     PfSnVolumeCheckIsSdBus
 *     PfSnVolumeCheckSeekPenalty
 *     PnpHardwareConfigCreateBootDriverFlags
 *     PopFlushAndHold
 *     PopPdcCsCheckSystemVolumeDevice
 *     RamdiskStart
 *     SiGetDeviceNumberInformation
 *     SiGetDiskPartitionInformation
 *     SiGetDriveLayoutInformation
 *     SiIssueSynchronousIoctl
 *     SiQueryProperty
 *     VhdiGetVolumeNumber
 *     VhdiInitializeBootDisk
 *     VhdiQueryVolumeVhdFilePath
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDeviceIoControlFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
