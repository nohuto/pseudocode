/*
 * XREFs of ACPIEcGpioDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     AcpiEcCommonDpcHandler
 *     ACPIEcUnmaskInterrupt
 */

void __fastcall ACPIEcGpioDpcRoutine(__int64 a1, __int64 a2)
{
  AcpiEcCommonDpcHandler(a2);
  if ( (*(_BYTE *)(a2 + 2298) & 1) == 0 )
  {
    ACPIEcUnmaskInterrupt(a2);
  }
}
