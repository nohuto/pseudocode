/*
 * XREFs of WheaRegisterErrorSourceOverride
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     WheaAddErrorSource
 */

NTSTATUS WheaRegisterErrorSourceOverride(
        WHEA_ERROR_SOURCE_OVERRIDE_SETTINGS *OverrideSettings,
        PWHEA_ERROR_SOURCE_CONFIGURATION OverrideConfig,
        WHEA_SIGNAL_HANDLER_OVERRIDE_CALLBACK OverrideCallback)
{
  __int64 Type; // rbp
  volatile signed __int32 *v7; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rax
  __int64 *v10; // r14
  int v11; // esi
  signed __int32 v13[8]; // [rsp+0h] [rbp-418h] BYREF
  _WHEA_ERROR_SOURCE_DESCRIPTOR ErrorSource; // [rsp+20h] [rbp-3F8h] BYREF

  Type = OverrideSettings->Type;
  if ( (unsigned int)Type > 0x12 || (_DWORD)Type == 16 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !OverrideConfig->Correct
    || !OverrideConfig->Initialize
    || !OverrideConfig->CreateRecord
    || !OverrideConfig->Recover
    || !OverrideConfig->Uninitialize )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v7 = (volatile signed __int32 *)((char *)&WheapSourceConfigOverride + 64 * Type);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = KeAbPreAcquire((__int64)v7, 0LL, 0LL);
  v10 = v9;
  if ( _interlockedbittestandset64(v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&WheapSourceConfigOverride + 8 * Type,
      (char *)v9,
      (__int64)&WheapSourceConfigOverride + 64 * Type);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  if ( *((_BYTE *)v7 + 8) )
  {
    v11 = -1073740024;
  }
  else
  {
    *((_DWORD *)v7 + 3) = OverrideConfig->Flags;
    *((_QWORD *)v7 + 2) = OverrideConfig->Correct;
    *((_QWORD *)v7 + 3) = OverrideConfig->Initialize;
    *((_QWORD *)v7 + 4) = OverrideConfig->CreateRecord;
    *((_QWORD *)v7 + 5) = OverrideConfig->Recover;
    *((_QWORD *)v7 + 6) = OverrideConfig->Uninitialize;
    _InterlockedOr(v13, 0);
    *((_BYTE *)v7 + 8) = 1;
    memset_0(&ErrorSource, 0, sizeof(ErrorSource));
    ErrorSource.NumRecordsToPreallocate = OverrideSettings->NumRecordsToPreallocate;
    ErrorSource.MaxSectionsPerRecord = OverrideSettings->MaxSectionsPerRecord;
    ErrorSource.MaxRawDataLength = OverrideSettings->MaxRawDataLength;
    ErrorSource.Length = 972;
    ErrorSource.Version = 10;
    ErrorSource.Type = Type;
    ErrorSource.State = WheaErrSrcStateStopped;
    ErrorSource.ErrorSourceId = 0;
    ErrorSource.Flags = 0x40000000;
    v11 = WheaAddErrorSource(&ErrorSource, 0LL);
    if ( v11 < 0 )
    {
      *((_QWORD *)v7 + 2) = PdcCreateWatchdogAroundClientCall;
      *((_QWORD *)v7 + 3) = xHalPciEarlyRestore;
      *((_QWORD *)v7 + 4) = WheapDefaultErrSrcCreateRecord;
      *((_QWORD *)v7 + 5) = PdcCreateWatchdogAroundClientCall;
      *((_QWORD *)v7 + 6) = xHalTimerWatchdogStop;
      *((_QWORD *)v7 + 7) = 0LL;
    }
    else
    {
      v11 = 0;
      WheapOverrideHandler[Type] = OverrideCallback;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheapSourceConfigOverride + 8 * Type);
  }
  KeAbPostRelease((ULONG_PTR)&WheapSourceConfigOverride + 64 * Type);
  KeLeaveCriticalRegion();
  return v11;
}
