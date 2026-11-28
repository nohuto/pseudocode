/*
 * XREFs of ChrCmpA_inline @ 0x180019850
 * Callers:
 *     _StrCmpNA @ 0x180019964 (_StrCmpNA.c)
 *     StrRChrA @ 0x180136B10 (StrRChrA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 */

BOOL __fastcall ChrCmpA_inline(__int16 a1, __int16 a2)
{
  BOOL result; // eax

  if ( (_BYTE)a1 != (_BYTE)a2 )
    return 1;
  result = IsDBCSLeadByte(a1);
  if ( result )
    return a1 != a2;
  return result;
}
