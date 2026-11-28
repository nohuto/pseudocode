/*
 * XREFs of BasepAnsiStringToUnicodeSize @ 0x18018A640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepAnsiStringToUnicodeSize(PCANSI_STRING AnsiString)
{
  return RtlxAnsiStringToUnicodeSize(AnsiString);
}
