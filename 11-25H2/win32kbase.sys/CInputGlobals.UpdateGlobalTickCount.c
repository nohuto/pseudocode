/*
 * XREFs of ?UpdateGlobalTickCount@CInputGlobals@@QEAA_NW4INPUT_GLOBALS_TICK_COUNT@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PostWinlogonMessage
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall CInputGlobals::UpdateGlobalTickCount(unsigned __int64 *a1, int a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rdx
  __int64 v5; // r8

  v2 = a2;
  W32AcquirePushLockExclusiveEx(a1, 0);
  v4 = a1[1];
  v5 = v2;
  LOBYTE(v2) = a1[v2 + 2] != v4;
  a1[v5 + 2] = v4;
  a1[v5 + 10] = a1[9]++;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
  return v2;
}
