/*
 * XREFs of IppSetNextHopInPath @ 0x14013DF3C
 * Callers:
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 * Callees:
 *     IppSetNextHopInPathUnderLock @ 0x1400F2288 (IppSetNextHopInPathUnderLock.c)
 */

void __fastcall IppSetNextHopInPath(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // rbx
  int v8; // edx
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 832), &LockHandle);
  v8 = 0;
  if ( *(int *)(v7 + 840) >= 0 )
  {
    v9 = (_DWORD *)(v7 + 896);
    do
    {
      while ( *v9 )
        ;
      ++v8;
      v9 += 16;
    }
    while ( v8 <= *(_DWORD *)(v7 + 840) );
  }
  IppSetNextHopInPathUnderLock(a1, a2, 0LL, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
