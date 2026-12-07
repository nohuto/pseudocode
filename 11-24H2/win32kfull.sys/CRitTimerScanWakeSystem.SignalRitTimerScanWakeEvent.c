/*
 * XREFs of ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 * Callers:
 *     FreezeThawProcessTimers
 *     InternalSetTimer
 *     SetProcessTimerDelay
 * Callees:
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(__int64 a1)
{
  __int64 UserSessionState; // rdi
  unsigned __int64 *v2; // rbx
  _KEVENT *v3; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  v2 = (unsigned __int64 *)(UserSessionState + 19912);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(UserSessionState + 19912), 0);
  v3 = *(_KEVENT **)(UserSessionState + 19904);
  if ( v3 )
  {
    KeSetEvent(v3, 1, 0);
    ExReleasePushLockSharedEx(v2, 0);
    KeLeaveCriticalRegion();
    return 1;
  }
  else
  {
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)v2, 0);
    return 0;
  }
}
