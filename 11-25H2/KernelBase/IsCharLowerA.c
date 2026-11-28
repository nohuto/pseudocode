/*
 * XREFs of IsCharLowerA @ 0x18012C800
 * Callers:
 *     CharUpperW @ 0x1800B6040 (CharUpperW.c)
 *     CharUpperBuffA @ 0x1800BE3A0 (CharUpperBuffA.c)
 *     CharUpperBuffW @ 0x1800C9A20 (CharUpperBuffW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180039220 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x18008EE60 (GetStringTypeW.c)
 *     IS_DBCS_ENABLED @ 0x1800BE360 (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharLowerA(CHAR ch)
{
  BYTE TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF
  WORD CharType; // [rsp+50h] [rbp+18h] BYREF

  TestChar = ch;
  CharType = 0;
  UnicodeString = 0;
  if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(TestChar) )
    return 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u);
  GetStringTypeW(1u, &UnicodeString, 1, &CharType);
  return (CharType >> 1) & 1;
}
