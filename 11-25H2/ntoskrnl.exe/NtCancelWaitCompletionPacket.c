/*
 * XREFs of NtCancelWaitCompletionPacket
 * Callers:
 *     <none>
 * Callees:
 *     IopCancelWaitCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtCancelWaitCompletionPacket(HANDLE WaitCompletionPacketHandle, BOOLEAN RemoveSignaledPacket)
{
  NTSTATUS v3; // eax
  PVOID v4; // rbx
  NTSTATUS v5; // edi
  KSPIN_LOCK *v6; // rbp
  KIRQL v7; // al
  KSPIN_LOCK *v8; // rsi
  KIRQL v9; // r14
  KIRQL v10; // r14
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Object = 0LL;
  v3 = ObReferenceObjectByHandle(
         WaitCompletionPacketHandle,
         1u,
         IopWaitCompletionPacketObjectType,
         KeGetCurrentThread()->PreviousMode,
         &Object,
         0LL);
  v4 = Object;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v6 = (KSPIN_LOCK *)((char *)Object + 96);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Object + 12);
    v8 = (KSPIN_LOCK *)*((_QWORD *)v4 + 11);
    v9 = v7;
    if ( v8 )
    {
      ObfReferenceObjectWithTag(*((PVOID *)v4 + 11), 'tlfD');
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v4 + 12, v9);
    if ( v8 )
    {
      KeAcquireInStackQueuedSpinLock(v8 + 8, &LockHandle);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4 + 12);
      if ( *((_BYTE *)v4 + 104) )
      {
        v4 = Object;
        if ( *((KSPIN_LOCK **)Object + 11) != v8 )
        {
          v5 = STATUS_INVALID_STATE_TRANSITION;
          KeReleaseSpinLock(v6, v10);
          goto LABEL_8;
        }
        if ( IopCancelWaitCompletionPacket((struct _KWAIT_BLOCK *)Object, RemoveSignaledPacket, v10) )
        {
LABEL_8:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          ObfDereferenceObjectWithTag(v8, 'tlfD');
          goto LABEL_9;
        }
        if ( *((_BYTE *)v4 + 104) )
        {
          v5 = STATUS_PENDING;
        }
      }
      else
      {
        v5 = STATUS_CANCELLED;
      }
      KeReleaseSpinLock(v6, v10);
      v4 = Object;
      goto LABEL_8;
    }
    v5 = STATUS_CANCELLED;
  }
LABEL_9:
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'tlfD');
  }
  return v5;
}
