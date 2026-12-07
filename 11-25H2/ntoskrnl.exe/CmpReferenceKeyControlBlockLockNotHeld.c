/*
 * XREFs of CmpReferenceKeyControlBlockLockNotHeld
 * Callers:
 *     CmpCreateKeyControlBlock
 *     CmpWalkOneLevel
 * Callees:
 *     CmpLockKcbShared
 *     CmpUnlockKcb
 *     ExpAcquireFastMutexContended
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall CmpReferenceKeyControlBlockLockNotHeld(ULONG_PTR BugCheckParameter2)
{
  signed __int64 v1; // rax
  signed __int64 v3; // rtt
  __int64 *v4; // rdi
  unsigned __int8 CurrentIrql; // si
  char v6; // al
  ULONG_PTR v7; // rcx
  _BYTE *v8; // rdx
  _QWORD *v9; // rax
  signed __int32 v10[8]; // [rsp+0h] [rbp-38h] BYREF

  v1 = *(_QWORD *)BugCheckParameter2;
  while ( v1 )
  {
    if ( v1 == -1 )
    {
      goto LABEL_9;
    }
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v1 + 1, v1);
    if ( v3 == v1 )
    {
      return;
    }
  }
  CmpLockKcbShared(BugCheckParameter2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 0x80000) != 0 )
  {
    KeBugCheckEx(0x51u, 0x20uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( !_InterlockedIncrement64((volatile signed __int64 *)BugCheckParameter2) )
  {
LABEL_9:
    KeBugCheckEx(0x51u, 0x24uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 64) & 2) != 0 )
  {
    v4 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    }
    if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
    {
      ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, (__int64)v4);
    }
    if ( v4 )
    {
      *((_BYTE *)v4 + 10) = 1;
    }
    CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
    CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
    v6 = *(_BYTE *)(BugCheckParameter2 + 64);
    if ( (v6 & 2) != 0 )
    {
      v7 = BugCheckParameter2 + 224;
      if ( (v6 & 4) != 0 )
      {
        **(_BYTE **)v7 = 1;
        *(_BYTE *)(BugCheckParameter2 + 64) &= ~4u;
      }
      else
      {
        v8 = *(_BYTE **)v7;
        if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v9 = *(_QWORD **)(BugCheckParameter2 + 232), *v9 != v7) )
        {
          __fastfail(3u);
        }
        --CmpDelayedCloseElements;
        *v9 = v8;
        *((_QWORD *)v8 + 1) = v9;
        --qword_140FDB438;
      }
      *(_QWORD *)(BugCheckParameter2 + 232) = BugCheckParameter2 + 224;
      *(_QWORD *)v7 = v7;
      _InterlockedOr(v10, 0);
      *(_BYTE *)(BugCheckParameter2 + 64) &= ~2u;
    }
    KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
  }
  CmpUnlockKcb(BugCheckParameter2);
}
