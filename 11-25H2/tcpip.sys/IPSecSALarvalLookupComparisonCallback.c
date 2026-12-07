/*
 * XREFs of IPSecSALarvalLookupComparisonCallback
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSALarvalLookupComparisonCallbackV4
 *     IPSecSALarvalLookupComparisonCallbackV6
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallback(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  int v4; // r10d
  __int64 v5; // rax
  __int64 v6; // rax

  v4 = *(_DWORD *)a2;
  v5 = a1 + 56;
  if ( !a1 )
  {
    v5 = 120LL;
  }
  if ( v4 != *(_DWORD *)v5 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 188) & 8) != 0 )
  {
    v6 = a1 + 440;
    if ( !a1 )
    {
      v6 = 504LL;
    }
    if ( (*(_DWORD *)v6 & 0x20000) == 0 )
    {
      return 0LL;
    }
  }
  if ( v4 == 4 )
  {
    return IPSecSALarvalLookupComparisonCallbackV4(a1, a2, a3, a4);
  }
  return IPSecSALarvalLookupComparisonCallbackV6(a1, (_QWORD *)a2, a3, a4);
}
