/*
 * XREFs of IopCloseWaitCompletionPacket
 * Callers:
 *     <none>
 * Callees:
 *     IopCancelWaitCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall IopCloseWaitCompletionPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  volatile signed __int64 *v4; // rsi
  KIRQL v6; // al
  KSPIN_LOCK *v7; // rbx
  unsigned __int64 v8; // rbp
  KIRQL v9; // al
  KIRQL v10; // bp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a4 == 1 )
  {
    v4 = (volatile signed __int64 *)(a2 + 96);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
    v7 = *(KSPIN_LOCK **)(a2 + 88);
    v8 = v6;
    *(_BYTE *)(a2 + 105) = 1;
    if ( v7 )
    {
      ObfReferenceObjectWithTag(v7, 'tlfD');
    }
    KxReleaseSpinLock(v4);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(v8);
    if ( v7 )
    {
      KeAcquireInStackQueuedSpinLock(v7 + 8, &LockHandle);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
      v10 = v9;
      if ( !*(_BYTE *)(a2 + 104) || !IopCancelWaitCompletionPacket((struct _KWAIT_BLOCK *)a2, 1, v9) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v4, v10);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ObfDereferenceObjectWithTag(v7, 'tlfD');
    }
  }
}
