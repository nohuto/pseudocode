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
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  $782CF2A81CAEA01CE164638178FA3227 *v10; // rcx

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v4 = KeAbPreAcquire((__int64)&PspJobListLock, 0LL, 0LL);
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
    ExfReleasePushLockShared(&PspJobListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspJobListLock);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v10 = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)v10->ApcState.ApcListHead[0].Flink != v10 )
    {
      KiCheckForKernelApcDelivery(v10, v6, v7, v8);
    }
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  return v3;
}
