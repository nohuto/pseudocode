/*
 * XREFs of IppResetNeighborsUnderNSLock @ 0x140099830
 * Callers:
 *     IppReconnectSubInterface @ 0x140099480 (IppReconnectSubInterface.c)
 *     IppResetNeighbors @ 0x140178EE8 (IppResetNeighbors.c)
 *     IppResetNeighborsAtDpc @ 0x140178F50 (IppResetNeighborsAtDpc.c)
 * Callees:
 *     IppResetNeighborUnderLock @ 0x140099920 (IppResetNeighborUnderLock.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 */

void __fastcall IppResetNeighborsUnderNSLock(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  char v5; // si
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = a1[43];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  v6 = a1[43];
  v7 = *(_QWORD **)(v6 + 56);
  if ( v7 != (_QWORD *)(v6 + 56) )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      if ( v7 != (_QWORD *)(v6 + 72) )
      {
        v9 = v7 - 8;
        if ( a1 == (_QWORD *)v9[1] && (!a2 || a2 == v9[2]) )
        {
          v5 = 1;
          IppResetNeighborUnderLock(v9);
        }
      }
      v6 = a1[43];
      v7 = v8;
    }
    while ( v8 != (_QWORD *)(v6 + 56) );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    IppInvalidateDestinationCache(*a1);
}
