/*
 * XREFs of VrpIncrementSiloCount
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     CmRegisterInternalCallback
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 VrpIncrementSiloCount()
{
  struct _KTHREAD *CurrentThread; // rax
  int v1; // esi
  __int64 *v2; // rax
  __int64 v3; // rcx
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  const void *v7[3]; // [rsp+30h] [rbp-18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v1 = 0;
  --CurrentThread->KernelApcDisable;
  v2 = KeAbPreAcquire((__int64)&VrpActiveSilosLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&VrpActiveSilosLock, 0LL);
  v5 = v2;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&VrpActiveSilosLock, (char *)v2, (__int64)&VrpActiveSilosLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( VrpNumActiveSilos
    || (v7[0] = (const void *)917516, v7[1] = L"189900", v1 = CmRegisterInternalCallback(v3, v7), v1 >= 0) )
  {
    ++VrpNumActiveSilos;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&VrpActiveSilosLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&VrpActiveSilosLock);
  }
  KeAbPostRelease((ULONG_PTR)&VrpActiveSilosLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v1;
}
