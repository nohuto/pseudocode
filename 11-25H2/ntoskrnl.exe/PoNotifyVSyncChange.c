/*
 * XREFs of PoNotifyVSyncChange
 * Callers:
 *     <none>
 * Callees:
 *     PoFxSendSystemLatencyUpdate
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

LONG __fastcall PoNotifyVSyncChange(char a1, __int64 a2, int a3)
{
  PpmAcquireLock(&PopFxSystemLatencyLock, a2, a3);
  PopFxVSyncEnabled = a1;
  PoFxSendSystemLatencyUpdate();
  return PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
}
