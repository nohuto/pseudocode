/*
 * XREFs of PpmPerfLatencySensitivityHintWorker
 * Callers:
 *     <none>
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckCustomRun
 */

void __fastcall PpmPerfLatencySensitivityHintWorker(__int64 a1, __int64 a2, int a3)
{
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  PpmPerfLatencyBoostQueued = 0;
  PpmCheckCustomRun(3);
}
