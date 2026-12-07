/*
 * XREFs of IPSecDerefOutstandingUpcall
 * Callers:
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse
 *     IPSecProcessAsyncUpcallNotifySaExpiration
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecProcessAsyncUpcallNotifySaOffloaded
 *     IPSecUpcallNotifyClearTextResponse
 *     IPSecUpcallNotifySaExpiration
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecUpcallNotifySaOffloaded
 * Callees:
 *     <none>
 */

void IPSecDerefOutstandingUpcall()
{
  KIRQL CurrentIrql; // bl
  __int64 v1; // rcx
  _DWORD *v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  KeAcquireInStackQueuedSpinLock(&qword_14022DC88, &LockHandle);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v1 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v1 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)v1 = 4;
  }
  --dword_14022DC80;
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
    {
      *v2 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
