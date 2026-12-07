/*
 * XREFs of PpmCheckDelayedPeriodicStart
 * Callers:
 *     <none>
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckCustomRun
 */

void __fastcall PpmCheckDelayedPeriodicStart(int a1, __int64 a2, int a3)
{
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  PpmCheckMakeupCount = a1;
  PpmCheckCustomRun(0);
  PpmCheckDelayedStartWorkerQueued = 0;
}
