/*
 * XREFs of KeUpdateDpcWatchdogConfiguration
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGenericProcessorCallback
 *     KiApplyDpcVerificationScaleSettings
 *     KiCreateDpcLimitsProcessorConfiguration
 *     KiLeaveCriticalRegionUnsafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiValidateDpcWatchdogConfiguration
 */

__int64 __fastcall KeUpdateDpcWatchdogConfiguration(void *Src, size_t Size, int a3)
{
  unsigned int v4; // r15d
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v7; // rax
  signed __int8 v8; // cf
  __int64 *v9; // rdi
  int v10; // edx
  int v11; // edi
  unsigned __int8 CurrentIrql; // r14
  int v13; // esi
  unsigned int v14; // edi
  __int128 v16; // [rsp+20h] [rbp-50h] BYREF
  __int128 v17; // [rsp+30h] [rbp-40h]
  _OWORD v18[2]; // [rsp+40h] [rbp-30h] BYREF

  memset(v18, 0, sizeof(v18));
  v4 = Size;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v16 = 0LL;
  v17 = 0LL;
  v7 = KeAbPreAcquire((__int64)&KiDpcWatchdogConfigurationLock, 0LL);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&KiDpcWatchdogConfigurationLock, 0LL);
  v9 = v7;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&KiDpcWatchdogConfigurationLock, (char *)v7, (__int64)&KiDpcWatchdogConfigurationLock);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  v11 = KiValidateDpcWatchdogConfiguration(Src, v4, a3, &v16);
  if ( v11 >= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
    }
    if ( (v16 & 0x100) != 0 )
    {
      KeDpcTimeoutMs = DWORD1(v16);
    }
    if ( (v16 & 0x200) != 0 )
    {
      KeDpcWatchdogPeriodMs = DWORD2(v16);
    }
    if ( (v16 & 0x400) != 0 )
    {
      KeDpcSoftTimeoutMs = HIDWORD(v16);
    }
    if ( (v16 & 0x800) != 0 )
    {
      KeDpcCumulativeSoftTimeoutMs = v17;
    }
    if ( (v16 & 0x1000) != 0 )
    {
      KeDpcWatchdogProfileSingleDpcThresholdMs = DWORD1(v17);
    }
    if ( (v16 & 0x2000) != 0 )
    {
      KeDpcWatchdogProfileCumulativeDpcThresholdMs = DWORD2(v17);
    }
    v13 = KeDpcWatchdogProfileBufferSizeBytes;
    v14 = KeDpcWatchdogProfileBufferSizeBytes;
    if ( (v16 & 0x4000) != 0 )
    {
      v14 = HIDWORD(v17);
    }
    else if ( !KeDpcWatchdogProfileBufferSizeBytes
           && (KeDpcWatchdogProfileSingleDpcThresholdMs || KeDpcWatchdogProfileCumulativeDpcThresholdMs) )
    {
      v14 = 266240;
    }
    KeDpcWatchdogProfileBufferSizeBytes = v14;
    dword_140FC63DC = v14 >> 3;
    KiApplyDpcVerificationScaleSettings();
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    KiCreateDpcLimitsProcessorConfiguration((__int64)v18, v13, v14);
    KeGenericProcessorCallback(
      (struct _KAFFINITY_EX *)&KeActiveProcessors,
      (char (__fastcall *)(__int64, __int64))KiUpdateProcessorDpcWatchdogConfiguration,
      (__int64)v18,
      2);
    v11 = 0;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiDpcWatchdogConfigurationLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiDpcWatchdogConfigurationLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiDpcWatchdogConfigurationLock);
  KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
  return (unsigned int)v11;
}
