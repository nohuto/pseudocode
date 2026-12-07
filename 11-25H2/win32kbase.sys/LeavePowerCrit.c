/*
 * XREFs of LeavePowerCrit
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

__int64 __fastcall LeavePowerCrit(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(UserSessionState + 504));
}
