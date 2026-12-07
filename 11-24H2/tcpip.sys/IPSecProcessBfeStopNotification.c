/*
 * XREFs of IPSecProcessBfeStopNotification
 * Callers:
 *     IPSecBfeStateChangeCallback
 * Callees:
 *     IPSecDelayExecution
 *     WfpAcquireSpinLock
 *     WfpReleaseSmallWriteLock
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  __int64 v1; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  WfpAcquireSpinLock(&qword_14022DD48, &LockHandle);
  if ( byte_14022DD51 )
  {
    v1 = 1LL;
    v0 = dword_14022DD40 != 0;
  }
  byte_14022DD51 = 0;
  WfpReleaseSmallWriteLock(v1, &LockHandle);
  if ( v0 )
  {
    while ( dword_14022DD40 )
    {
      IPSecDelayExecution();
    }
  }
  if ( engineHandle )
  {
    FwpmEngineClose0(engineHandle);
    engineHandle = 0LL;
  }
}
