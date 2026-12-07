/*
 * XREFs of IPSecSATrafficHashCalculationCallback
 * Callers:
 *     IPSecLookupInHashTable
 * Callees:
 *     IPSecSATrafficHashCalculationCallbackV4
 *     IPSecSATrafficHashCalculationCallbackV6
 */

__int64 __fastcall IPSecSATrafficHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    return IPSecSATrafficHashCalculationCallbackV4();
  }
  else
  {
    return IPSecSATrafficHashCalculationCallbackV6();
  }
}
