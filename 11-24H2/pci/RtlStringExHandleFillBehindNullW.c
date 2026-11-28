/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x14002BCE8
 * Callers:
 *     RtlStringCbPrintfExW @ 0x140014DD0 (RtlStringCbPrintfExW.c)
 * Callees:
 *     memset @ 0x140034840 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
