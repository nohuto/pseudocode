/*
 * XREFs of PspGetNextJob
 * Callers:
 *     EtwpUpdateGlobalGroupMasks
 *     PspEnforceLimits
 *     PspGetNextSilo
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall PspGetNextJob(_QWORD *Object)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v3; // rbp
  __int64 *v4; // rsi
  __int64 *v5; // rsi
  bool v6; // zf

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v4 = KeAbPreAcquire((__int64)&PspJobListLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&PspJobListLock, 0, v4, (__int64)&PspJobListLock);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  v5 = (__int64 *)PspJobList;
  if ( Object )
  {
    v5 = (__int64 *)Object[3];
  }
  while ( v5 != &PspJobList )
  {
    if ( ObReferenceObjectSafeWithTag(v5 - 3, 'nEsP') )
    {
      v3 = v5 - 3;
      break;
    }
    v5 = (__int64 *)*v5;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PspJobListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspJobListLock);
  v6 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v6 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  return v3;
}
