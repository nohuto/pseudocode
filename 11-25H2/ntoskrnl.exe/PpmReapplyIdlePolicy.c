/*
 * XREFs of PpmReapplyIdlePolicy
 * Callers:
 *     PpmCompareAndApplyPolicySettings
 *     PpmInfoApplySettingUpdate
 * Callees:
 *     PopExecuteOnTargetProcessors
 */

__int64 PpmReapplyIdlePolicy()
{
  return PopExecuteOnTargetProcessors(
           (struct _KAFFINITY_EX *)&KeActiveProcessors,
           (__int64)PpmApplyIdlePolicyChanges,
           0LL,
           0LL);
}
