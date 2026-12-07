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
  _DWORD *i; // rax
  unsigned int v4; // et1

  v1 = 0;
  if ( byte_140E0A934 )
  {
    return a1;
  }
  for ( i = HvlpLogicalProcessorRegions; ; i += 26 )
  {
    v4 = *(_DWORD *)&KeNumberProcessorsGroup0[25];
    if ( v1 >= v4 )
    {
      break;
    }
    if ( i[5] == a1 )
    {
      return (unsigned int)i[1];
    }
    ++v1;
  }
  return 0xFFFFFFFFLL;
}
