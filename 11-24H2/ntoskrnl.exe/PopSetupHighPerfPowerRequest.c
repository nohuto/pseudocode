/*
 * XREFs of PopSetupHighPerfPowerRequest
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PpmBeginHighPerfRequest
 *     PpmEndHighPerfRequest
 *     PpmPerfClearBootOverrides
 */

__int64 __fastcall PopSetupHighPerfPowerRequest(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx

  if ( PpmHighPerfDuration[0] )
  {
    v3 = PpmBeginHighPerfRequest();
    if ( v3 >= 0 )
    {
      PpmEndHighPerfRequest(0);
      return (unsigned int)v3;
    }
  }
  else
  {
    v3 = 0;
  }
  PpmPerfClearBootOverrides(a1, a2, a3);
  return (unsigned int)v3;
}
