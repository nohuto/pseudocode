/*
 * XREFs of PopSystemIdleWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PopAcquireRwLockExclusive
 *     PopExecuteSystemIdleAction
 *     PopIsSystemIdle
 *     PopPulseSystemIdleEvent
 *     PopReleaseRwLock
 *     PopScanIdleList
 *     PopUpdateLastUserInputTime
 */

__int64 PopSystemIdleWorker()
{
  bool v0; // si
  int v2; // ecx
  int v3; // ebx
  unsigned __int8 IsSystemIdle; // di
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v0 = PopIdleLoopExecuted.Header.SignalState == 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
  while ( _BitScanForward((unsigned int *)&v2, PopPendingSystemIdleResetMask) )
  {
    _InterlockedAnd(&PopPendingSystemIdleResetMask, ~(1 << v2));
    if ( v2 == 2 )
    {
      PopPulseSystemIdleEvent(2u);
    }
  }
  PopUpdateLastUserInputTime();
  v3 = dword_140E0B758;
  IsSystemIdle = PopIsSystemIdle((__int64)&unk_140E0B768, dword_140E0B758, &v6, (__int64)&unk_140E0B868);
  dword_140E0B848 = dword_140E0B754;
  PopReleaseRwLock(&PopSystemIdleLock);
  if ( PsWin32CalloutsEstablished )
  {
    PopScanIdleList(v3, v6 / (unsigned int)PopIdleScanInterval);
  }
  PopExecuteSystemIdleAction(dword_140E0B848, IsSystemIdle, (__int64)&unk_140E0B850);
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
  dword_140E0B848 = 0;
  PopReleaseRwLock(&PopSystemIdleLock);
  if ( v0 )
  {
    KeSetEvent(&PopIdleLoopExecuted, 0, 0);
  }
  return 0LL;
}
