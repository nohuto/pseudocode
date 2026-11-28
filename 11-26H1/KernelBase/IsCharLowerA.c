/*
 * XREFs of IsCharLowerA @ 0x180136290
 * Callers:
 *     CharUpperBuffA @ 0x1800193B0 (CharUpperBuffA.c)
 *     CharUpperBuffW @ 0x18001DEF0 (CharUpperBuffW.c)
 *     CharUpperW @ 0x18001E420 (CharUpperW.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x180019370 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     GetStringTypeW @ 0x18008D3D0 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharLowerA(CHAR ch)
{
  _BOOL8 v1; // rax
  BYTE TestChar; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF
  WORD CharType; // [rsp+50h] [rbp+18h] BYREF

  TestChar = ch;
  CharType = 0;
  UnicodeString = 0;
  if ( (unsigned int)IS_DBCS_ENABLED() && IsDBCSLeadByte(TestChar) )
  {
    LODWORD(v1) = 0;
  }
  else
  {
    RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, (const CHAR *)&TestChar, 1u);
    GetStringTypeW(1u, &UnicodeString, 1, &CharType);
    return (CharType & 2) != 0;
  }
  return v1;
}
