/*
 * XREFs of IPSecSATrafficHashCalculationCallback @ 0x140276F20
 * Callers:
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 * Callees:
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x140276F70 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x140277D0C (IPSecSATrafficHashCalculationCallbackV6.c)
 */

__int64 __fastcall IPSecSATrafficHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecSATrafficHashCalculationCallbackV4();
  else
    return IPSecSATrafficHashCalculationCallbackV6();
}
