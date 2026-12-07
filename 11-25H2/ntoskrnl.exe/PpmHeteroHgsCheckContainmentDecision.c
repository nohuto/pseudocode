/*
 * XREFs of PpmHeteroHgsCheckContainmentDecision
 * Callers:
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PpmCheckStart
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmParkApplyPolicy
 *     PpmParkApplyPolicyEx
 *     PpmReapplyPerfPolicy
 * Callees:
 *     PpmHeteroHgsEvaluateContainmentDecision
 */

__int64 PpmHeteroHgsCheckContainmentDecision()
{
  __int64 result; // rax
  unsigned __int16 i; // bx

  result = (unsigned int)PpmHeteroHgsContainmentState;
  if ( (PpmHeteroHgsContainmentState & 4) != 0 )
  {
    for ( i = 0; i < (unsigned int)PpmParkNumNodes; result = i )
    {
      PpmHeteroHgsEvaluateContainmentDecision(PpmParkNodes + 1296LL * i++);
    }
  }
  return result;
}
