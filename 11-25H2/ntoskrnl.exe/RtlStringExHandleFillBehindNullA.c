/*
 * XREFs of RtlStringExHandleFillBehindNullA
 * Callers:
 *     RtlStringCbPrintfExA
 * Callees:
 *     memset_0
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullA(NTSTRSAFE_PSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 1 )
  {
    memset_0(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 1);
  }
  return 0;
}
