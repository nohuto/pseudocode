/*
 * XREFs of IopAllocateIrpExReturn
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IopAllocateAndPopulateWriteIrp
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpMustSucceed
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopFlushBuffersFile
 *     IopGetFileInformation
 *     IopGetSetSecurityObject
 *     IopParseDevice
 *     IopQueryNameInternal
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     IoSetInformation
 *     IoSynchronousPageWriteEx
 *     IoVerifyVolume
 *     MiIssueAsynchronousFlush
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 * Callees:
 *     IopAllocateIrpPrivate
 *     IopAllocateIrpWithExtension
 *     IovAllocateIrp
 */

_SLIST_ENTRY *__fastcall IopAllocateIrpExReturn(__int64 a1, char a2, char a3)
{
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( !IopDispatchAllocateIrp )
  {
    return IopAllocateIrpPrivate(a1, a2, a3);
  }
  if ( ViVerifyAllDrivers != 1 || IopDispatchAllocateIrp == 2 )
  {
    return (_SLIST_ENTRY *)IopAllocateIrpWithExtension(a1, a2, a3);
  }
  return IovAllocateIrp(a1, a2, a3, retaddr);
}
