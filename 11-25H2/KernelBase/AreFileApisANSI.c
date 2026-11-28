/*
 * XREFs of AreFileApisANSI @ 0x1800F2ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return pfnEightBitStringToUnicodeSize[0] == (__int64 (__fastcall *)())BasepAnsiStringToUnicodeSize;
}
