/*
 * XREFs of IPSecSALarvalHashCalculationCallback @ 0x14027F010
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x14027F034 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x14027F09C (IPSecSALarvalHashCalculationCallbackV6.c)
 */

__int64 __fastcall IPSecSALarvalHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecSALarvalHashCalculationCallbackV4();
  else
    return IPSecSALarvalHashCalculationCallbackV6();
}
