/*
 * XREFs of IppPathSetTimeout @ 0x1400457E8
 * Callers:
 *     IppCompartmentSetTimeout @ 0x140045340 (IppCompartmentSetTimeout.c)
 * Callees:
 *     IppPathSetStartOrContinueTimer @ 0x140044388 (IppPathSetStartOrContinueTimer.c)
 *     IppPrunePathSetUnderLock @ 0x14013DE5C (IppPrunePathSetUnderLock.c)
 */

void __fastcall IppPathSetTimeout(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // edx
  int v7; // edx
  _DWORD *v8; // rcx
  __int64 v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a2 + 320);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 && (int)(a3 - v4) >= 0 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a2, &LockHandle);
    v7 = 0;
    if ( *(int *)(a2 + 8) >= 0 )
    {
      v8 = (_DWORD *)(a2 + 64);
      do
      {
        while ( *v8 )
          ;
        ++v7;
        v8 += 16;
      }
      while ( v7 <= *(_DWORD *)(a2 + 8) );
    }
    IppPrunePathSetUnderLock(a1, a2, 1000LL);
    *(_DWORD *)(a2 + 320) = 0;
    IppPathSetStartOrContinueTimer((_DWORD *)a2, a3, 0);
    v9 = *(_QWORD *)(a1 + 40);
    ++IppTimerProtocolTimersProcessed;
    ++*(_DWORD *)(v9 + 22832);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
