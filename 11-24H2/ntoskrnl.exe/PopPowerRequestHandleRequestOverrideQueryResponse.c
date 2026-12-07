/*
 * XREFs of PopPowerRequestHandleRequestOverrideQueryResponse
 * Callers:
 *     PopUmpoProcessPowerMessage
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopPowerRequestTableLookupEntry
 *     PopReleasePowerRequestPushLock
 */

__int64 __fastcall PopPowerRequestHandleRequestOverrideQueryResponse(int *a1)
{
  __int64 v2; // rdi
  int v3; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PopAcquirePowerRequestPushLock(1);
  v2 = PopPowerRequestTableLookupEntry(*a1);
  if ( v2 )
  {
    v3 = a1[2];
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    *(_DWORD *)(v2 + 24) = v3;
    PopPowerRequestEvaluatePendingRequestStatus((_BYTE *)v2, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedIncrement(&dword_140F0F380) == 1 )
    {
      ExQueueWorkItem(&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
    }
  }
  return PopReleasePowerRequestPushLock();
}
