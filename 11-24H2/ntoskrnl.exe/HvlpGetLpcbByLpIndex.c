/*
 * XREFs of HvlpGetLpcbByLpIndex
 * Callers:
 *     HvlEnlightenProcessor
 *     HvlGetApicIdFromLpIndex
 *     HvlGetVpSintMessagePage
 *     HvlInitializeProcessor
 *     HvlpInitializeBootProcessor
 *     HvlQueryHypervisorProcessorNodeNumber
 *     HvlQueryProcessorTopologyEx
 *     PpmHvSnapPerformanceAccumulation
 * Callees:
 *     <none>
 */

__int128 *__fastcall HvlpGetLpcbByLpIndex(unsigned int a1)
{
  __int128 *result; // rax
  _DWORD *v2; // rdx
  unsigned int i; // r8d

  if ( a1 >= (unsigned int)HvlpLogicalProcessorCount
    || (result = (__int128 *)((char *)HvlpLogicalProcessorRegions + 104 * a1), *((_DWORD *)result + 1) != a1) )
  {
    v2 = HvlpLogicalProcessorRegions;
    result = 0LL;
    for ( i = 0; i < (unsigned int)HvlpLogicalProcessorCount; ++i )
    {
      if ( v2[1] == a1 )
      {
        return (__int128 *)v2;
      }
      v2 += 26;
    }
    if ( !a1 )
    {
      return &xmmword_140E3EDE0;
    }
  }
  return result;
}
