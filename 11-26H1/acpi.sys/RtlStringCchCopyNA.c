/*
 * XREFs of RtlStringCchCopyNA
 * Callers:
 *     ACPIGetConvertToHardwareIDWide
 *     ACPIGetProcessorIDWide
 *     AMLILoadDDB
 *     DumpObject
 *     LoadDDB
 *     ProcessLoadTable
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyNA(NTSTRSAFE_PSTR pszDest, size_t cchDest, STRSAFE_PCNZCH pszSrc, size_t cchToCopy)
{
  NTSTATUS result; // eax

  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest > 0x7FFFFFFF || cchToCopy > 0x7FFFFFFE )
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  else
  {
    do
    {
      if ( !cchToCopy )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *pszDest++ = *pszSrc++;
      --cchToCopy;
      --cchDest;
    }
    while ( cchDest );
    result = STATUS_BUFFER_OVERFLOW;
    *(_BYTE *)((__PAIR128__((unsigned __int64)pszDest, cchDest) - 1) >> 64) = 0;
    if ( cchDest )
    {
      return 0;
    }
  }
  return result;
}
