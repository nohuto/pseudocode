/*
 * XREFs of PopIsStateTransitionBlockingThread
 * Callers:
 *     PopInvokeWin32Callout
 *     PopNotifyConsoleUserPresent
 *     PopPowerAggregatorNotifyCsStateExited
 * Callees:
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

bool PopIsStateTransitionBlockingThread()
{
  bool v0; // bl

  v0 = 0;
  PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0E1E8);
  if ( dword_140F0E1E0 != -1 )
  {
    v0 = KeGetCurrentThread() == *((struct _KTHREAD **)&PopStateTransitonBlameStack + 6 * (unsigned int)dword_140F0E1E0);
  }
  PopReleaseRwLock((signed __int64 *)&xmmword_140F0E1E8);
  return v0;
}
