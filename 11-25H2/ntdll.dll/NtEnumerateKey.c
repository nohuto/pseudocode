/*
 * XREFs of NtEnumerateKey
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpRemovePendingDeleteLanguages
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpCleanupRegistryKeys
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpNtEnumerateSubKey
 *     RtlpProcessIFEOKeyFilter
 * Callees:
 *     <none>
 */

NTSTATUS NtEnumerateKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  NTSTATUS result; // eax

  result = 50;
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
