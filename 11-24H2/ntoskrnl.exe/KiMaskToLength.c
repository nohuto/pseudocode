/*
 * XREFs of KiMaskToLength
 * Callers:
 *     KiInitializeMTRR
 * Callees:
 *     RtlFindLeastSignificantBit
 */

__int64 __fastcall KiMaskToLength(ULONGLONG a1)
{
  CCHAR LeastSignificantBit; // cl

  if ( a1 )
  {
    LeastSignificantBit = RtlFindLeastSignificantBit(a1);
  }
  else
  {
    LeastSignificantBit = KiMtrrMaxRangeShift;
  }
  return 1LL << LeastSignificantBit;
}
