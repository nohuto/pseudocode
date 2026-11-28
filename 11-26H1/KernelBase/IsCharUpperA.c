/*
 * XREFs of IsCharUpperA @ 0x180136320
 * Callers:
 *     CharLowerBuffW @ 0x18001DE60 (CharLowerBuffW.c)
 *     CharLowerW @ 0x18001E230 (CharLowerW.c)
 *     CharLowerBuffA @ 0x1800EA0D0 (CharLowerBuffA.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x180019370 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x18008D3D0 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharUpperA(CHAR ch)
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
  return CharType & 1;
}
