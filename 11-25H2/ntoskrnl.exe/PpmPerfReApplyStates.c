/*
 * XREFs of PpmPerfReApplyStates
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckCustomRun
 *     PpmPerfSetAllDomainsToUpdate
 *     PpmUpdateProcessorPolicy
 */

void __fastcall PpmPerfReApplyStates(__int64 a1, __int64 a2, int a3)
{
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  PpmPerfSetAllDomainsToUpdate();
  PpmUpdateProcessorPolicy(&PpmAllowedActions, 0LL);
  PpmCheckCustomRun(2);
}
