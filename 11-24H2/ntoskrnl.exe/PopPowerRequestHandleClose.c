/*
 * XREFs of PopPowerRequestHandleClose
 * Callers:
 *     PoDeletePowerRequest
 *     PopPowerRequestClose
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestEvaluatePendingRequestStatus
 */

void __fastcall PopPowerRequestHandleClose(_BYTE *Object)
{
  __int64 v2[2]; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v2[1] = (__int64)v2;
  v2[0] = (__int64)v2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
  Object[32] = 1;
  PopPowerRequestEvaluatePendingRequestStatus(Object, v2);
  LOBYTE(Object) = v2[0] != (_QWORD)v2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (_BYTE)Object )
  {
    PopPowerRequestCallbackWorker(v2);
  }
}
