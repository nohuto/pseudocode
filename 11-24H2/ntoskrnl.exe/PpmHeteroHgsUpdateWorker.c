/*
 * XREFs of PpmHeteroHgsUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PpmAcquireLock
 *     PpmReinitializeHeteroEngine
 */

__int64 __fastcall PpmHeteroHgsUpdateWorker(__int64 a1, __int64 a2, int a3)
{
  char v3; // dl

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  PpmHeteroHgsUpdateQueued = 0;
  return PpmReinitializeHeteroEngine(1, v3, 1);
}
