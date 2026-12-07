/*
 * XREFs of ?SetGlobalTickCount@CInputGlobals@@QEAAXW4INPUT_GLOBALS_TICK_COUNT@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CInputGlobals::SetGlobalTickCount(unsigned __int64 *a1, int a2, unsigned __int64 a3)
{
  __int64 v3; // rbx

  v3 = a2;
  W32AcquirePushLockExclusiveEx(a1, 0);
  a1[v3 + 2] = a3;
  a1[v3 + 10] = a1[9]++;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
}
