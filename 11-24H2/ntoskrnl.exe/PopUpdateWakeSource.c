/*
 * XREFs of PopUpdateWakeSource
 * Callers:
 *     PopRequestCompletion
 *     PoSetSystemWakeDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PopUpdateWakeSource(PVOID Object)
{
  unsigned int v2; // edi
  _QWORD *Pool2; // rbx
  _QWORD *v5; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, ' meM');
  if ( Pool2 )
  {
    KeAcquireInStackQueuedSpinLock(&PopWakeSourceLock, &LockHandle);
    if ( PopCurrentWakeInfo && (unsigned int)PopWakeSourceWorkState <= 1 )
    {
      ObfReferenceObjectWithTag(Object, 'gDoP');
      Pool2[2] = Object;
      v5 = (_QWORD *)qword_140F0E308;
      if ( *(PVOID **)qword_140F0E308 != &PopWakeSourceWorkList )
      {
        __fastfail(3u);
      }
      *Pool2 = &PopWakeSourceWorkList;
      Pool2[1] = v5;
      *v5 = Pool2;
      qword_140F0E308 = (__int64)Pool2;
      Pool2 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, ' meM');
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
