/*
 * XREFs of ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 * Callers:
 *     EditionDriverUninitialize
 *     RawInputThread
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CRitTimerScanWakeSystem::CleanupRitTimerScanWakeEvent(__int64 a1)
{
  __int64 UserSessionState; // rdi
  void *v2; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 19912), 0);
  v2 = *(void **)(UserSessionState + 19904);
  if ( v2 )
  {
    Win32FreePool(v2);
    *(_QWORD *)(UserSessionState + 19904) = 0LL;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 19912), 0);
}
