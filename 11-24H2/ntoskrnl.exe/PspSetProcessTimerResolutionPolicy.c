/*
 * XREFs of PspSetProcessTimerResolutionPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ExUpdateTimerResolutionPolicy
 */

__int64 __fastcall PspSetProcessTimerResolutionPolicy(__int64 a1, int a2)
{
  return ExUpdateTimerResolutionPolicy(a1, a2 == 0);
}
