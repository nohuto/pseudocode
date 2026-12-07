/*
 * XREFs of ZwEnumerateValueKey
 * Callers:
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegPopulateBaseLanguages
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpLookupSafeCurDirList
 *     RtlpPopulateLanguageConfigList
 *     RtlpQueryRegistryValues
 * Callees:
 *     <none>
 */

NTSTATUS ZwEnumerateValueKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  NTSTATUS result; // eax

  result = 19;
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
