/*
 * XREFs of PopGetCurrentWakeInfos
 * Callers:
 *     PopGetWakeSource
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall PopGetCurrentWakeInfos(_QWORD *a1)
{
  unsigned int v2; // ebx
  _QWORD *Pool2; // rsi
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  Pool2 = 0LL;
  KeAcquireInStackQueuedSpinLock(&PopWakeSourceLock, &LockHandle);
  v4 = PopWakeInfoCount;
  if ( PopWakeInfoCount )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)PopWakeInfoCount, ' meM');
    if ( Pool2 )
    {
      v5 = PopWakeInfoList;
      while ( (__int64 *)v5 != &PopWakeInfoList && v2 < v4 )
      {
        Pool2[v2] = v5;
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 16));
        v5 = *(_QWORD *)v5;
        ++v2;
      }
    }
    else
    {
      v4 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v4;
  *a1 = Pool2;
  return result;
}
