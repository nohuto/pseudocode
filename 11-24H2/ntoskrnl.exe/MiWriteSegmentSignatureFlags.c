/*
 * XREFs of MiWriteSegmentSignatureFlags
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     SeCompareSigningLevels
 */

char __fastcall MiWriteSegmentSignatureFlags(__int64 a1, signed __int8 a2)
{
  signed __int8 v2; // bl
  __int64 v4; // rbp
  bool v5; // zf
  int v6; // eax

  v2 = *(_BYTE *)(a1 + 15);
  v4 = a1;
  do
  {
    LOBYTE(a1) = v2 & 0xF;
    if ( (unsigned int)SeCompareSigningLevels(a1) )
    {
      LOBYTE(a1) = a2 & 0xF;
      v6 = SeCompareSigningLevels(a1);
      if ( !v6 )
      {
        break;
      }
    }
    LOBYTE(v6) = _InterlockedCompareExchange8((volatile signed __int8 *)(v4 + 15), a2, v2);
    v5 = v2 == (signed __int8)v6;
    v2 = v6;
  }
  while ( !v5 );
  return v6;
}
