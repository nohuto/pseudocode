/*
 * XREFs of RtlStringExValidateDestW
 * Callers:
 *     RtlStringCbCopyNExW
 *     RtlStringCbPrintfExW
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringExValidateDestW(
        STRSAFE_PCNZWCH pszDest,
        size_t cchDest,
        const size_t cchMax,
        ULONG dwFlags)
{
  NTSTATUS result; // eax

  result = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
