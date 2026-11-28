/*
 * XREFs of SetFileApisToANSI @ 0x18018B020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToANSI()
{
  pfnEightBitStringToUnicodeString = RtlAnsiStringToUnicodeString;
  pfnUnicodeStringToEightBitString = RtlUnicodeStringToAnsiString;
  pfnEightBitStringToUnicodeSize[0] = (__int64 (__fastcall *)())BasepAnsiStringToUnicodeSize;
  pfnUnicodeStringToEightBitSize = (__int64 (__fastcall *)())BasepUnicodeStringToAnsiSize;
}
