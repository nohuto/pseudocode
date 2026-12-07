/*
 * XREFs of RtlStringExHandleFillBehindNullW
 * Callers:
 *     RtlStringCbPrintfExW
 *     RtlStringCchPrintfExW
 * Callees:
 *     memset_0
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
  {
    memset_0(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  }
  return 0;
}
