/*
 * XREFs of ?GetGlobalTickCount@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@@Z
 * Callers:
 *     ?GetAdaptiveSessionContext@@YAXPEAU_PO_ADAPTIVE_SESSION_CONTEXT@@@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

unsigned __int64 __fastcall CInputGlobals::GetGlobalTickCount(unsigned __int64 *a1, int a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rbx

  v2 = a2;
  W32AcquirePushLockSharedEx(a1, 0);
  v4 = a1[v2 + 2];
  ExReleasePushLockSharedEx(a1, 0);
  KeLeaveCriticalRegion();
  return v4;
}
