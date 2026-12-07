/*
 * XREFs of MiInitializePagedPoolEvents
 * Callers:
 *     MiInitializeMemoryEvents
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiFreePoolPagesLeft
 */

$782CF2A81CAEA01CE164638178FA3227 *MiInitializePagedPoolEvents()
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi
  unsigned __int64 v4; // rdi
  $782CF2A81CAEA01CE164638178FA3227 *result; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v1 = KeAbPreAcquire((__int64)&qword_140E377C0, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E377C0, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E377C0, (char *)v1, (__int64)&qword_140E377C0);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  v4 = MiFreePoolPagesLeft(5);
  if ( v4 < qword_140E2CCE8 )
  {
    KeResetEvent(qword_140E38F80);
  }
  else
  {
    KeSetEvent(qword_140E38F80, 0, 0);
  }
  if ( v4 > qword_140E2CCE0 )
  {
    KeResetEvent(qword_140E38F78);
  }
  else
  {
    KeSetEvent(qword_140E38F78, 0, 0);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E377C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E377C0);
  }
  result = ($782CF2A81CAEA01CE164638178FA3227 *)KeAbPostRelease((ULONG_PTR)&qword_140E377C0);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)result->ApcState.ApcListHead[0].Flink != result )
    {
      return ($782CF2A81CAEA01CE164638178FA3227 *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
