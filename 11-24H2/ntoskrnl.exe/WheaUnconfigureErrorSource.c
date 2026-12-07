/*
 * XREFs of WheaUnconfigureErrorSource
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WheapSetDefaultErrorConfigurationCalls
 */

NTSTATUS WheaUnconfigureErrorSource(WHEA_ERROR_SOURCE_TYPE SourceType)
{
  unsigned __int64 *v1; // rdi
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v3; // ebp
  __int64 *v4; // rsi
  __int64 *v5; // rax
  __int64 *v6; // rsi

  if ( (unsigned int)SourceType > WheaErrSrcTypeSei )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v1 = (unsigned __int64 *)((char *)&WheapSourceConfiguration + 64 * (__int64)(int)SourceType);
  CurrentThread = KeGetCurrentThread();
  v3 = STATUS_UNSUCCESSFUL;
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire((__int64)&WheapConfigTableLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&WheapConfigTableLock, 0, v4, (__int64)&WheapConfigTableLock);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  v5 = KeAbPreAcquire((__int64)v1, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, (char *)v5, (__int64)v1);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  if ( *((_BYTE *)v1 + 8) )
  {
    *((_BYTE *)v1 + 8) = 0;
    WheapSetDefaultErrorConfigurationCalls(v1);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&WheapConfigTableLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapConfigTableLock);
  KeLeaveCriticalRegion();
  return v3;
}
