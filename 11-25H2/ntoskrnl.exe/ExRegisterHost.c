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
  __int64 v10; // rdx
  __int64 v11; // r8
  signed __int8 v12; // cf
  __int64 *v13; // rbp
  volatile signed __int64 *Host; // rbp
  _QWORD *v15; // rax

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
  v9 = KeAbPreAcquire((__int64)&ExpHostListLock, 0LL, 0LL);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&ExpHostListLock, 0LL);
  v13 = v9;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx(&ExpHostListLock, (char *)v9, (__int64)&ExpHostListLock);
  }
  if ( v13 )
  {
    *((_BYTE *)v13 + 10) = 1;
  }
  Host = (volatile signed __int64 *)ExpFindHost(*(_WORD *)a3, v10, v11);
  if ( Host )
  {
    v5 = -1073741771;
    ExpDereferenceHost((volatile signed __int64 *)PoolWithTag);
    ExpDereferenceHost(Host);
  }
  else
  {
    v15 = (_QWORD *)qword_140FDB040;
    if ( *(__int64 **)qword_140FDB040 != &ExpHostList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)PoolWithTag = &ExpHostList;
    *((_QWORD *)PoolWithTag + 1) = v15;
    *v15 = PoolWithTag;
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
