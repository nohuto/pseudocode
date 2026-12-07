/*
 * XREFs of PpmApplyIdlePolicyChanges
 * Callers:
 *     <none>
 * Callees:
 *     PpmResetIdlePolicy
 */

__int64 __fastcall PpmApplyIdlePolicyChanges(__int64 a1)
{
  PpmResetIdlePolicy(a1 + 34880);
  return 0LL;
}
