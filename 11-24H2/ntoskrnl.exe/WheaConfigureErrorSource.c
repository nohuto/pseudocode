/*
 * XREFs of WheaConfigureErrorSource
 * Callers:
 *     HalpWheaInitDiscard
 *     WheaAddErrorSourceDeviceDriver
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WheapInitializeDeferredErrorSources
 */

NTSTATUS WheaConfigureErrorSource(WHEA_ERROR_SOURCE_TYPE SourceType, PWHEA_ERROR_SOURCE_CONFIGURATION Configuration)
{
  __int64 v2; // rbp
  volatile signed __int32 *v4; // rdi
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v6; // r15d
  __int64 *v7; // r14
  __int64 *v8; // rax
  __int64 *v9; // r14
  WHEA_ERROR_SOURCE_RECOVER Recover; // rax
  signed __int32 v12[18]; // [rsp+0h] [rbp-48h] BYREF

  v2 = SourceType;
  if ( (unsigned int)SourceType > WheaErrSrcTypeSei )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = (volatile signed __int32 *)((char *)&WheapSourceConfiguration + 64 * (__int64)(int)SourceType);
  CurrentThread = KeGetCurrentThread();
  v6 = STATUS_UNSUCCESSFUL;
  --CurrentThread->KernelApcDisable;
  v7 = KeAbPreAcquire((__int64)&WheapConfigTableLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&WheapConfigTableLock, 0, v7, (__int64)&WheapConfigTableLock);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = KeAbPreAcquire((__int64)&WheapSourceConfiguration + 64 * v2, 0LL, 0LL);
  v9 = v8;
  if ( _interlockedbittestandset64(v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&WheapSourceConfiguration + 8 * v2,
      (char *)v8,
      (__int64)&WheapSourceConfiguration + 64 * v2);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  if ( !*((_BYTE *)v4 + 8) )
  {
    *((_DWORD *)v4 + 3) = Configuration->Flags;
    if ( Configuration->Correct )
    {
      *((_QWORD *)v4 + 2) = Configuration->Correct;
    }
    if ( Configuration->Initialize )
    {
      *((_QWORD *)v4 + 3) = Configuration->Initialize;
    }
    if ( Configuration->CreateRecord )
    {
      *((_QWORD *)v4 + 4) = Configuration->CreateRecord;
    }
    if ( Configuration->Recover )
    {
      Recover = Configuration->Recover;
    }
    else
    {
      if ( (int)v2 <= 11 || (_DWORD)v2 == 14 )
      {
        goto LABEL_23;
      }
      Recover = (WHEA_ERROR_SOURCE_RECOVER)WheapGenericErrSrcRecover;
    }
    *((_QWORD *)v4 + 5) = Recover;
LABEL_23:
    if ( Configuration->Uninitialize )
    {
      *((_QWORD *)v4 + 6) = Configuration->Uninitialize;
    }
    _InterlockedOr(v12, 0);
    *((_BYTE *)v4 + 8) = 1;
    if ( WheapInitializationComplete )
    {
      v6 = WheapInitializeDeferredErrorSources(v2);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapSourceConfiguration + 8 * v2);
  }
  KeAbPostRelease((ULONG_PTR)&WheapSourceConfiguration + 64 * v2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WheapConfigTableLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&WheapConfigTableLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheapConfigTableLock);
  KeLeaveCriticalRegion();
  return v6;
}
