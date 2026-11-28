/*
 * XREFs of IPsecIsFilterLoopback @ 0x1400F5EB8
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1400F57D8 (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x14027CD3C (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsFilterLoopback(__int64 a1, __int64 a2)
{
  unsigned int v2; // r10d
  __int64 i; // rcx
  __int64 v5; // rdx

  v2 = *(_DWORD *)(a2 + 28);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v2 )
      return 0LL;
    v5 = *(_QWORD *)(a2 + 32);
    if ( *(_WORD *)(v5 + 24 * i) == 10
      && (unsigned int)(*(_DWORD *)(v5 + 24 * i + 4) - 6) <= 1
      && (*(_DWORD *)(v5 + 24 * i + 16) & 1) != 0 )
    {
      break;
    }
  }
  return 1LL;
}
