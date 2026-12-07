/*
 * XREFs of CmpAddToDelayedClose
 * Callers:
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     CmpArmDelayedCloseTimer
 *     ExpAcquireFastMutexContended
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall CmpAddToDelayedClose(ULONG_PTR BugCheckParameter2)
{
  __int64 *v2; // rbx
  unsigned __int8 CurrentIrql; // si
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int v6; // eax

  v2 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL, 0LL);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
  {
    ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, (__int64)v2);
  }
  if ( v2 )
  {
    *((_BYTE *)v2 + 10) = 1;
  }
  CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
  CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
  v4 = (_QWORD *)(BugCheckParameter2 + 224);
  if ( (_QWORD *)*v4 != v4 )
  {
    KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v5 = CmpDelayedLRUListHead;
  if ( *(__int64 **)(CmpDelayedLRUListHead + 8) != &CmpDelayedLRUListHead )
  {
    __fastfail(3u);
  }
  *v4 = CmpDelayedLRUListHead;
  *(_QWORD *)(BugCheckParameter2 + 232) = &CmpDelayedLRUListHead;
  *(_QWORD *)(v5 + 8) = v4;
  CmpDelayedLRUListHead = BugCheckParameter2 + 224;
  v6 = CmpDelayedCloseElements;
  *(_BYTE *)(BugCheckParameter2 + 64) |= 2u;
  ++qword_140FDB438;
  CmpDelayedCloseElements = v6 + 1;
  if ( v6 + 1 <= (unsigned int)CmpDelayedCloseSize )
  {
    KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
  }
  else
  {
    KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
    CmpArmDelayedCloseTimer();
  }
}
