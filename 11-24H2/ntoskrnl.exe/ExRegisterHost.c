/*
 * XREFs of ExRegisterHost
 * Callers:
 *     EtwpInitializeProcessorTrace
 *     ExpInitializeCrossVmIntegration
 *     ExpInitSystemPhase1
 *     IoInitSystemPreDrivers
 *     KiInitSupervisorStateExtensionHost
 *     PspInitializeBackgroundActivityModeratorCallouts
 *     PspInitializeDesktopActivityModeratorCallouts
 *     PspInitializeDxgExtensionHost
 *     PspInitializeHwTraceCallouts
 *     PspInitializeMMCSSCallouts
 *     PspInitializeNetRateControl
 *     PspInitializeOctagonExtensionHost
 *     PspInitializeSecExtensionHost
 *     SepInitializeAuthorizationCallbacks
 *     VmInitSystem
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpDereferenceHost
 *     ExpFindHost
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall ExRegisterHost(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // esi
  char *PoolWithTag; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rax
  signed __int8 v10; // cf
  __int64 *v11; // rbp
  volatile signed __int64 *Host; // rbp
  _QWORD *v13; // rax

  v5 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          (POOL_TYPE)(*(_DWORD *)(a3 + 16) | 0x400),
                          16LL * *(unsigned __int16 *)(a3 + 2) + 120,
                          'HExE');
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  *((_WORD *)PoolWithTag + 8) = *(_WORD *)a3;
  *((_QWORD *)PoolWithTag + 3) = 1LL;
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  *((_QWORD *)PoolWithTag + 11) = 0LL;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)PoolWithTag + 11);
  *((_QWORD *)PoolWithTag + 5) = PoolWithTag + 120;
  memmove(PoolWithTag + 120, *(const void **)(a3 + 8), 16LL * *(unsigned __int16 *)(a3 + 2));
  *((_WORD *)PoolWithTag + 24) = *(_WORD *)(a3 + 2);
  *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a3 + 24);
  *((_QWORD *)PoolWithTag + 9) = *(_QWORD *)(a3 + 32);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = KeAbPreAcquire((__int64)&ExpHostListLock, 0LL);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&ExpHostListLock, 0LL);
  v11 = v9;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(&ExpHostListLock, (char *)v9, (__int64)&ExpHostListLock);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  Host = (volatile signed __int64 *)ExpFindHost(*(_WORD *)a3);
  if ( Host )
  {
    v5 = -1073741771;
    ExpDereferenceHost((volatile signed __int64 *)PoolWithTag);
    ExpDereferenceHost(Host);
  }
  else
  {
    v13 = (_QWORD *)qword_140FDB040;
    if ( *(__int64 **)qword_140FDB040 != &ExpHostList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)PoolWithTag = &ExpHostList;
    *((_QWORD *)PoolWithTag + 1) = v13;
    *v13 = PoolWithTag;
    qword_140FDB040 = (__int64)PoolWithTag;
    *a1 = PoolWithTag;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpHostListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpHostListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpHostListLock);
  KeLeaveCriticalRegion();
  return v5;
}
