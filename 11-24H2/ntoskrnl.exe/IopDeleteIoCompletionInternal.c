/*
 * XREFs of IopDeleteIoCompletionInternal
 * Callers:
 *     IopCloseIoCompletion
 *     IopDeleteIoCompletion
 * Callees:
 *     IopFreeCompletionListPackets
 *     IopFreeWaitCompletionPacket
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeRundownQueueEx
 */

void __fastcall IopDeleteIoCompletionInternal(ULONG_PTR a1, char a2)
{
  char *v4; // rax
  __int64 v5; // rbx
  char *v6; // rdi
  ULONG_PTR v7; // rcx
  __int64 v8; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 64), &LockHandle);
    *(_BYTE *)(a1 + 72) = 1;
  }
  v4 = KeRundownQueueEx((PRKQUEUE)a1, a2 == 0);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v6 = v4;
    **((_QWORD **)v4 + 1) = 0LL;
    do
    {
      v7 = (ULONG_PTR)v6;
      v6 = *(char **)v6;
      *(_QWORD *)v7 = 0LL;
      if ( *(_BYTE *)(v7 + 16) == 2 )
      {
        v8 = *(_QWORD *)(v7 + 8);
        if ( v6 )
        {
          *((_QWORD *)v6 + 1) = v8;
        }
        else
        {
          *(_QWORD *)(v5 + 8) = v8;
        }
        if ( v5 == v7 )
        {
          v5 = (__int64)v6;
        }
        IopFreeWaitCompletionPacket(v7, a1);
      }
    }
    while ( v6 );
  }
  if ( a2 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v5 )
  {
    IopFreeCompletionListPackets(v5);
  }
}
