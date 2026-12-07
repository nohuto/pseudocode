/*
 * XREFs of ExpDeleteWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMiniCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 */

void __fastcall ExpDeleteWorkerFactory(PVOID *a1)
{
  KSPIN_LOCK *v2; // rcx
  _QWORD *v3; // rax
  void *v4; // rbx
  char v5; // di
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)a1[2];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(v2, &LockHandle);
  *((_BYTE *)a1[2] + 34) = 1;
  v3 = a1[2];
  v4 = (void *)v3[1];
  v5 = *((_BYTE *)v3 + 32);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ObfDereferenceObjectWithTag(a1[6], 'fWxE');
  ObCloseHandle(a1[5], 0);
  ObfDereferenceObjectWithTag(v4, 'tlfD');
  if ( !v5 )
  {
    IoFreeMiniCompletionPacket(*((PIO_MINI_COMPLETION_PACKET_USER *)a1[2] + 2));
    ExFreePoolWithTag(a1[2], 0);
  }
}
