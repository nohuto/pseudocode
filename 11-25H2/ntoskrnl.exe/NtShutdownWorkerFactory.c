/*
 * XREFs of NtShutdownWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     ExpShutdownWorkerFactory
 *     ExRaiseDatatypeMisalignment
 *     ExSystemExceptionFilter
 *     ExWaitForRundownProtectionRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtShutdownWorkerFactory(HANDLE WorkerFactoryHandle, volatile LONG *PendingWorkerCount)
{
  KPROCESSOR_MODE PreviousMode; // r9
  int v4; // esi
  _EX_RUNDOWN_REF *v5; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF
  _EX_RUNDOWN_REF *v9; // [rsp+78h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && ((unsigned __int8)PendingWorkerCount & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  Object = 0LL;
  v4 = ObReferenceObjectByHandle(WorkerFactoryHandle, 0x20u, ExpWorkerFactoryObjectType, PreviousMode, &Object, 0LL);
  if ( v4 >= 0 )
  {
    v5 = (_EX_RUNDOWN_REF *)Object;
    ExpShutdownWorkerFactory((char *)Object);
    ExWaitForRundownProtectionRelease(v5 + 13);
    v5 += 49;
    v9 = v5;
    _InterlockedAdd(PendingWorkerCount, v5->Count);
    KeAcquireInStackQueuedSpinLock(*((PKSPIN_LOCK *)Object + 2), &LockHandle);
    LODWORD(v5->Count) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ObfDereferenceObjectWithTag(Object, 'tlfD');
  }
  return v4;
}
