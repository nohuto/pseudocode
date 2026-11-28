/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x14000B9A0
 * Callers:
 *     RtlStringCchPrintfExW @ 0x14000B618 (RtlStringCchPrintfExW.c)
 * Callees:
 *     memset @ 0x1400153C0 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
