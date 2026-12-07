/*
 * XREFs of ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 * Callers:
 *     FreezeThawProcessTimers
 *     InternalSetTimer
 *     SetProcessTimerDelay
 * Callees:
 *     ?W32ReleasePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

char __fastcall CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  unsigned __int64 *v3; // rbx
  _KEVENT *v4; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = (unsigned __int64 *)(UserSessionState + 19912);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(UserSessionState + 19912), 0);
  v4 = *(_KEVENT **)(UserSessionState + 19904);
  if ( v4 )
  {
    KeSetEvent(v4, 1, 0);
    ExReleasePushLockSharedEx(v3, 0);
    KeLeaveCriticalRegion();
    return 1;
  }
  else
  {
    W32ReleasePushLockSharedEx((struct W32_PUSH_LOCK *)v3, 0);
    return 0;
  }
}
