/*
 * XREFs of IPSecSATrafficLookupComparisonCallback @ 0x140276EC0
 * Callers:
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 * Callees:
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x140276FE4 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x140277E08 (IPSecSATrafficLookupComparisonCallbackV6.c)
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallback(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = 0LL;
  if ( a1 )
  {
    if ( !a2 || (v3 = a1 - 40, (a2[47] & 4) == 0) )
      v3 = a1 - 16;
  }
  if ( *a2 != *(_DWORD *)(v3 + 120) )
    return 0LL;
  if ( *a2 == 4 )
    return IPSecSATrafficLookupComparisonCallbackV4(a1, a2, a3);
  return IPSecSATrafficLookupComparisonCallbackV6(a1, a2, a3);
}
