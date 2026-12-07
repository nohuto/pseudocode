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
  unsigned int v1; // r9d
  __int128 *result; // rax
  _DWORD *v3; // rdx
  unsigned int i; // r8d

  v1 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
  if ( a1 >= v1
    || (result = (__int128 *)((char *)HvlpLogicalProcessorRegions + 104 * a1), *((_DWORD *)result + 1) != a1) )
  {
    v3 = HvlpLogicalProcessorRegions;
    result = 0LL;
    for ( i = 0; i < v1; ++i )
    {
      if ( v3[1] == a1 )
      {
        return (__int128 *)v3;
      }
      v3 += 26;
    }
    if ( !a1 )
    {
      return &xmmword_140E3EEE0;
    }
  }
  return result;
}
