/*
 * XREFs of ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 * Callers:
 *     ?GetAdaptiveSessionContext@@YAXPEAU_PO_ADAPTIVE_SESSION_CONTEXT@@@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     EtwTraceIdleActionExpiration
 *     EtwTraceIdleStatus
 *     xxxProcessKeyEvent
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CInputGlobals::GetLastInputTime(PULONG_PTR PushLock)
{
  unsigned __int64 v2; // rbx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(PushLock, 0);
  v2 = PushLock[1];
  ExReleasePushLockSharedEx(PushLock, 0);
  KeLeaveCriticalRegion();
  return v2;
}
