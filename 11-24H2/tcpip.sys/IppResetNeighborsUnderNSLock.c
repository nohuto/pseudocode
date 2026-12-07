/*
 * XREFs of IppResetNeighborsUnderNSLock
 * Callers:
 *     IppReconnectSubInterface
 *     IppResetNeighbors
 *     IppResetNeighborsAtDpc
 * Callees:
 *     IppInvalidateDestinationCache
 *     IppResetNeighborUnderLock
 */

void __fastcall IppResetNeighborsUnderNSLock(__int64 *a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rdi
  char v7; // si
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdi
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v4 = a1[43];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
  {
    ;
  }
  v11 = a1[43];
  v12 = *(_QWORD **)(v11 + 56);
  if ( v12 != (_QWORD *)(v11 + 56) )
  {
    do
    {
      v13 = (_QWORD *)*v12;
      if ( v12 != (_QWORD *)(v11 + 72) )
      {
        v14 = v12 - 8;
        if ( a1 == (__int64 *)v14[1] && (!a2 || a2 == v14[2]) )
        {
          v7 = 1;
          LOBYTE(v10) = 1;
          IppResetNeighborUnderLock(v14, a3, v10, a4);
        }
      }
      v11 = a1[43];
      v12 = v13;
    }
    while ( v13 != (_QWORD *)(v11 + 56) );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
  {
    IppInvalidateDestinationCache(*a1, v15, v16);
  }
}
