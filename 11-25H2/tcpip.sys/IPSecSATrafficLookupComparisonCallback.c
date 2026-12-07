/*
 * XREFs of IPSecSATrafficLookupComparisonCallback
 * Callers:
 *     IPSecLookupInHashTable
 * Callees:
 *     IPSecSATrafficLookupComparisonCallbackV4
 *     IPSecSATrafficLookupComparisonCallbackV6
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallback(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 v4; // rax

  v4 = 0LL;
  if ( a1 )
  {
    if ( !a2 || (v4 = a1 - 40, (*(_DWORD *)(a2 + 188) & 4) == 0) )
    {
      v4 = a1 - 16;
    }
  }
  if ( *(_DWORD *)a2 != *(_DWORD *)(v4 + 120) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)a2 == 4 )
  {
    return IPSecSATrafficLookupComparisonCallbackV4(a1, a2, a3, a4);
  }
  return IPSecSATrafficLookupComparisonCallbackV6(a1, (_QWORD *)a2, a3, a4);
}
