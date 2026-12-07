/*
 * XREFs of ExpSingleStringCheck
 * Callers:
 *     ExpStringCheck
 * Callees:
 *     crc32
 *     RtlInitUnicodeString
 */

__int64 __fastcall ExpSingleStringCheck(PCWSTR SourceString)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  return crc32(0, (const __m128i *)DestinationString.Buffer, DestinationString.Length);
}
