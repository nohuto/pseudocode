/*
 * XREFs of RtlInitUTF8String
 * Callers:
 *     <none>
 * Callees:
 *     RtlInitAnsiString
 */

// attributes: thunk
void RtlInitUTF8String(PUTF8_STRING DestinationString, PCSZ SourceString)
{
  RtlInitAnsiString(DestinationString, SourceString);
}
