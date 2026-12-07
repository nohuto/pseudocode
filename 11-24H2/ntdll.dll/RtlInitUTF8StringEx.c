/*
 * XREFs of RtlInitUTF8StringEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlInitAnsiStringEx
 */

// attributes: thunk
NTSTATUS RtlInitUTF8StringEx(PUTF8_STRING DestinationString, PCSZ SourceString)
{
  return RtlInitAnsiStringEx(DestinationString, SourceString);
}
