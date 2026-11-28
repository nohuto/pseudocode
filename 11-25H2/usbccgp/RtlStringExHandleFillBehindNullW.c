/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x14000B8A0
 * Callers:
 *     RtlStringCchPrintfExW @ 0x14000B518 (RtlStringCchPrintfExW.c)
 * Callees:
 *     memset @ 0x1400152C0 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
