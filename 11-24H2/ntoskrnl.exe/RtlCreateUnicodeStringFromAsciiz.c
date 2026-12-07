/*
 * XREFs of RtlCreateUnicodeStringFromAsciiz
 * Callers:
 *     CimfsInitializeBootDisk
 *     CmpSetSystemRegistryString
 *     InitBootProcessor
 *     IopInitializeBootLogging
 *     VhdiInitializeBootDisk
 * Callees:
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiStringEx
 */

BOOLEAN RtlCreateUnicodeStringFromAsciiz(PUNICODE_STRING DestinationString, PCSTR SourceString)
{
  STRING DestinationStringa; // [rsp+20h] [rbp-18h] BYREF

  DestinationStringa = 0LL;
  return RtlInitAnsiStringEx(&DestinationStringa, SourceString) >= 0
      && RtlAnsiStringToUnicodeString(DestinationString, &DestinationStringa, 1u) >= 0;
}
