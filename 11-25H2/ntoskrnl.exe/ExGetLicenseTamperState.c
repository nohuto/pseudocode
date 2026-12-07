/*
 * XREFs of ExGetLicenseTamperState
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpGetLicenseTamperState
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentServerSiloGlobals
 */

bool __fastcall ExGetLicenseTamperState(_DWORD *a1)
{
  __int64 v2; // rbp
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rdi
  bool v5; // di
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  v2 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire(v2 + 46840, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 46840), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(v2 + 46840), 0, v4, v2 + 46840);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  ExpGetLicenseTamperState(v2, &v7);
  v5 = v7 != 0;
  if ( a1 )
  {
    *a1 = v7;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 46840), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v2 + 46840));
  }
  KeAbPostRelease(v2 + 46840);
  KeLeaveCriticalRegion();
  return v5;
}
