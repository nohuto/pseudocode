/*
 * XREFs of NtOpenFile
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpCheckAppDirType
 *     LdrpCnvrtShortToLongFileName
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpMapDllNtFileName
 *     LdrpMapResourceFile
 *     RtlGetImageFileMachines
 *     RtlpCheckRelativeDrive
 *     RtlpCreateNewDirectoryReference
 *     RtlpMUIEnumerateFolder
 *     RtlpOpenAndMapCustomCultureFile
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlpSysVolTakeOwnership
 *     SaferpIsDllAllowed
 *     SaferpIsV2PolicyPresent
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall NtOpenFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG ShareAccess,
        ULONG OpenOptions)
{
  NTSTATUS result; // eax

  result = 51;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
