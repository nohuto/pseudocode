/*
 * XREFs of RtlAnsiStringToUnicodeString_0 @ 0x180126D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAnsiStringToUnicodeString_0(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return RtlAnsiStringToUnicodeString(DestinationString, SourceString, AllocateDestinationString);
}
