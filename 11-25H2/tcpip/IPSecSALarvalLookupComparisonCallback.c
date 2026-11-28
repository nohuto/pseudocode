/*
 * XREFs of IPSecSALarvalLookupComparisonCallback @ 0x140277F80
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x140277E98 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x140277FE8 (IPSecSALarvalLookupComparisonCallbackV6.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallback(__int64 a1, int *a2, __int64 *a3, unsigned int *a4)
{
  int v4; // r10d
  __int64 v5; // rax
  __int64 v6; // rax

  v4 = *a2;
  v5 = a1 + 56;
  if ( !a1 )
    v5 = 120LL;
  if ( v4 != *(_DWORD *)v5 )
    return 0LL;
  if ( (a2[47] & 8) != 0 )
  {
    v6 = a1 + 440;
    if ( !a1 )
      v6 = 504LL;
    if ( (*(_DWORD *)v6 & 0x20000) == 0 )
      return 0LL;
  }
  if ( v4 == 4 )
    return IPSecSALarvalLookupComparisonCallbackV4(a1, (__int64)a2, a3, a4);
  return IPSecSALarvalLookupComparisonCallbackV6();
}
