/*
 * XREFs of RtlpCountLeadingZeroes64
 * Callers:
 *     RtlpComputeFraction
 * Callees:
 *     <none>
 */

char __fastcall RtlpCountLeadingZeroes64(unsigned __int64 a1)
{
  __int64 v2; // rdx

  if ( !_BitScanReverse64((unsigned __int64 *)&v2, a1) )
  {
    return 64;
  }
  else
  {
    return 63 - v2;
  }
}
