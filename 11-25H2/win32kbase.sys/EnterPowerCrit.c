/*
 * XREFs of EnterPowerCrit
 * Callers:
 *     ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     QueuePowerRequest
 *     SetPendingInput
 *     UserPowerStateCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterPowerCrit(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 504));
}
