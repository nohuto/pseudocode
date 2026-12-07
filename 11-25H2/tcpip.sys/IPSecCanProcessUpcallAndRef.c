/*
 * XREFs of IPSecCanProcessUpcallAndRef
 * Callers:
 *     IPSecUpcallNotifyClearTextResponse
 *     IPSecUpcallNotifySaExpiration
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecUpcallNotifySaOffloaded
 * Callees:
 *     <none>
 */

char IPSecCanProcessUpcallAndRef()
{
  char v0; // di
  KIRQL CurrentIrql; // bl
  __int64 v2; // rcx
  _DWORD *v3; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  CurrentIrql = KeGetCurrentIrql();
  KeAcquireInStackQueuedSpinLock(&qword_14022DC88, &LockHandle);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v2 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v2 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)v2 = 4;
  }
  if ( byte_14022DC91 )
  {
    v0 = 1;
    ++dword_14022DC80;
  }
  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
    {
      *v3 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v0;
}
