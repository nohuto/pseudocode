/*
 * XREFs of PspTeardownPartition
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpPartitionDestroy
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     MiDeletePartition
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsDereferencePartition
 *     PsTerminateMinimalProcess
 */

LONG_PTR __fastcall PspTeardownPartition(_QWORD *Object)
{
  unsigned __int16 *v2; // rcx
  void *v3; // rcx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rax
  __int64 *v6; // r14
  __int64 v7; // r15
  _KPROCESS *v8; // r14
  void *v9; // r12
  PVOID v10; // rax

  if ( Object == PspSystemPartition )
  {
    KeBugCheckEx(0x18Eu, 1uLL, (ULONG_PTR)Object, 0LL, 0LL);
  }
  v2 = (unsigned __int16 *)*Object;
  if ( v2 )
  {
    MiDeletePartition(v2);
    *Object = 0LL;
  }
  v3 = (void *)Object[2];
  if ( v3 )
  {
    ExpPartitionDestroy(v3);
    Object[2] = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire((__int64)(Object + 14), 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)Object + 28, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(Object + 14, (char *)v5, (__int64)(Object + 14));
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v7 = Object[9];
  v8 = (_KPROCESS *)Object[15];
  v9 = (void *)Object[16];
  Object[9] = MmBadPointer;
  v10 = MmBadPointer;
  Object[16] = 0LL;
  Object[15] = v10;
  if ( (_InterlockedExchangeAdd64(Object + 14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(Object + 14);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 14));
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    PsTerminateMinimalProcess(v8, 0);
    KeWaitForSingleObject(v8, Executive, 0, 0, 0LL);
    ObfDereferenceObject(v8);
    ObCloseHandle(v9, 0);
  }
  PsDereferencePartition(v7, 1632662352LL);
  return ObfDereferenceObjectWithTag(Object, 'draH');
}
