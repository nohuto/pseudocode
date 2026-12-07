/*
 * XREFs of RtlStringCchLengthW
 * Callers:
 *     BasepGetDirectoryRedirectionStatus
 *     NtPnpInitializeInputPropertyData
 *     NtPnpInitializeInputRegistryData
 * Callees:
 *     RtlStringLengthWorkerW
 */

NTSTATUS __stdcall RtlStringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  NTSTATUS result; // eax

  if ( psz && cchMax <= 0x7FFFFFFF )
  {
    result = RtlStringLengthWorkerW(psz, cchMax, pcchLength);
    if ( result >= 0 )
    {
      return result;
    }
  }
  else
  {
    result = STATUS_INVALID_PARAMETER;
  }
  if ( pcchLength )
  {
    *pcchLength = 0LL;
  }
  return result;
}
