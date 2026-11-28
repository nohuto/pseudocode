/*
 * XREFs of BasepUnicodeStringToAnsiSize @ 0x18012C5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepUnicodeStringToAnsiSize(PCUNICODE_STRING UnicodeString)
{
  return RtlxUnicodeStringToAnsiSize(UnicodeString);
}
