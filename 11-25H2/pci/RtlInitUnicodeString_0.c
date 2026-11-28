/*
 * XREFs of RtlInitUnicodeString_0 @ 0x14002179F
 * Callers:
 *     ArbpGetRegistryValue @ 0x14007156C (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
