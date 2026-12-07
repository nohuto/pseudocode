/*
 * XREFs of FioFwReadUshortAtOffset
 * Callers:
 *     RaspGetCompositeGlyphList
 *     RaspInitializeGlyphData
 *     RaspLoadBearings
 *     RaspLoadCompositeGlyphData
 *     RaspLoadGlyphData
 *     RaspMapGlyphIndexToLocation
 * Callees:
 *     FioFwReadBytesAtOffset
 */

__int64 __fastcall FioFwReadUshortAtOffset(__int64 a1, unsigned int a2, _WORD *a3)
{
  __int64 result; // rax

  result = FioFwReadBytesAtOffset(a1, a2, 2u, a3);
  if ( (int)result >= 0 )
  {
    *a3 = __ROR2__(*a3, 8);
    return 0LL;
  }
  return result;
}
