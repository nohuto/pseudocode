/*
 * XREFs of IppDeleteNeighborsUnderNSLock @ 0x14010FFC0
 * Callers:
 *     IppDeleteSubInterface @ 0x14010FDE4 (IppDeleteSubInterface.c)
 * Callees:
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppUninitializeNeighbor @ 0x14004829C (IppUninitializeNeighbor.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 */

void __fastcall IppDeleteNeighborsUnderNSLock(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  char v5; // r14
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rsi
  char *v9; // rbx
  __int64 v10; // rdx
  int v11; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
        v9 = (char *)(v7 - 8);
        if ( a1 == (__int64 *)*(v7 - 7) && (!a2 || a2 == *((_QWORD *)v9 + 2)) )
        {
          v5 = 1;
          IppUninitializeNeighbor(v7 - 8);
          IppDeleteNeighbor(v9, 1);
        }
      }
      v6 = a1[43];
      v7 = v8;
    }
    while ( v8 != (_QWORD *)(v6 + 56) );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    IppInvalidateDestinationCache(*a1, v10, v11);
}
