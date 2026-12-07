/*
 * XREFs of PpmHeteroHgsEvaluateContainmentDecision
 * Callers:
 *     PpmHeteroHgsCheckContainmentDecision
 * Callees:
 *     PpmEventHgsContainmentPolicyChange
 *     PpmHeteroHgsEvaluateContainmentMinPolicyDecision
 */

char __fastcall PpmHeteroHgsEvaluateContainmentDecision(__int64 a1)
{
  char result; // al
  char v2; // r10
  __int64 v3; // r11
  __int64 v4; // rdx
  __int64 v5; // rcx

  result = PpmHeteroHgsEvaluateContainmentMinPolicyDecision(a1);
  v4 = (unsigned int)PpmHeteroHgsContainmentState;
  v5 = PpmHeteroHgsContainmentState & 0xFFFFFFF7;
  PpmHeteroHgsContainmentState &= ~8u;
  if ( PpmHeteroPolicy == 4
    && PpmHeteroContainmentPolicy == 1
    && PpmHeteroHgsParkingEnabled
    && !PpmPerfMaxOverrideEnabled
    && !PpmCheckLatencyBoostActive
    && !result
    && !v2 )
  {
    v5 = (unsigned int)v5 | 8;
    PpmHeteroHgsContainmentState = v5;
  }
  if ( (v5 & 8) == 0 )
  {
    *(_DWORD *)(v3 + 4) = 2;
  }
  if ( (_DWORD)v4 != (_DWORD)v5 )
  {
    return PpmEventHgsContainmentPolicyChange(v5, v4, 0LL, result, v2, 0);
  }
  return result;
}
