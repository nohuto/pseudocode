/*
 * XREFs of IopAllocateIrpCleanup
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopSetEaOrQuotaInformationFile
 *     IoSetInformation
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryQuotaInformationFile
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 * Callees:
 *     IopReleaseFileObjectLock
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall IopAllocateIrpCleanup(_DWORD *BugCheckParameter2, PVOID Object)
{
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( (BugCheckParameter2[20] & 2) != 0 )
  {
    IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2);
  }
  return ObfDereferenceObject(BugCheckParameter2);
}
