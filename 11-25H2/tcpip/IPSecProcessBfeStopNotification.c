/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x14018D9C0
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x14018D920 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x14026EED4 (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  __int64 v1; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  WfpAcquireSpinLock(&qword_14022DC88, &LockHandle);
  if ( byte_14022DC91 )
  {
    v1 = 1LL;
    v0 = dword_14022DC80 != 0;
  }
  byte_14022DC91 = 0;
  WfpReleaseSmallWriteLock(v1, &LockHandle);
  if ( v0 )
  {
    while ( dword_14022DC80 )
      IPSecDelayExecution();
  }
  if ( engineHandle )
  {
    FwpmEngineClose0(engineHandle);
    engineHandle = 0LL;
  }
}
