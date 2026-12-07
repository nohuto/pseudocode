/*
 * XREFs of MiIsDriverVaImportOptimizable
 * Callers:
 *     MiMakeSystemRangeAvailable
 *     MiReserveBestDriverRange
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsDriverVaImportOptimizable(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rcx

  if ( (KiFeatureSettings & 0x20000) != 0 )
  {
    return 1LL;
  }
  if ( a1 < PsNtosImageEnd )
  {
    v2 = PsNtosImageEnd - a1;
  }
  else
  {
    v2 = a2 + a1 - (_QWORD)PsNtosImageBase;
  }
  return v2 < 0x80000000;
}
