/*
 * XREFs of RtlInitUnicodeStringEx_0
 * Callers:
 *     CompatCacheLookupPackage
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlInitUnicodeStringEx_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  return RtlInitUnicodeStringEx(DestinationString, SourceString);
}
