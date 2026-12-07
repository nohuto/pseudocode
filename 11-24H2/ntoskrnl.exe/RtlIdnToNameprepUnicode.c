/*
 * XREFs of RtlIdnToNameprepUnicode
 * Callers:
 *     <none>
 * Callees:
 *     RtlpNameprepAsciiWorker
 */

NTSTATUS __stdcall RtlIdnToNameprepUnicode(
        ULONG Flags,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  return RtlpNameprepAsciiWorker(
           Flags,
           SourceString,
           SourceStringLength,
           (__int64)DestinationString,
           DestinationStringLength,
           0);
}
