/*
 * XREFs of HvlGetLpIndexFromProcessorIndex
 * Callers:
 *     HvlEnlightenProcessor
 *     HvlGetVpSintMessagePage
 *     HvlInitializeProcessor
 *     HvlpInitializeBootProcessor
 *     HvlSetPlatformIdleState
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmScaleIdleStateValues
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlGetLpIndexFromProcessorIndex(unsigned int a1)
{
  unsigned int v1; // edx
  unsigned int *v3; // rax

  v1 = 0;
  if ( byte_140E0A8C4 )
  {
    return a1;
  }
  v3 = (unsigned int *)HvlpLogicalProcessorRegions;
  while ( v1 < (unsigned int)HvlpLogicalProcessorCount )
  {
    if ( v3[5] == a1 )
    {
      return v3[1];
    }
    ++v1;
    v3 += 26;
  }
  return 0xFFFFFFFFLL;
}
