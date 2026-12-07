/*
 * XREFs of IopProcessIoTracking
 * Callers:
 *     IopPerfCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfReleasePushLockShared
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

char __fastcall IopProcessIoTracking(__int64 a1, int a2)
{
  char v2; // di
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rbx
  struct _KTHREAD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *i; // rbx
  __int16 v13; // [rsp+28h] [rbp-50h] BYREF
  int v14; // [rsp+2Ah] [rbp-4Eh]
  __int16 v15; // [rsp+2Eh] [rbp-4Ah]
  __int64 v16; // [rsp+30h] [rbp-48h]
  int v17; // [rsp+38h] [rbp-40h]

  v16 = a1;
  v14 = 0;
  v2 = 0;
  v15 = 0;
  v17 = a2;
  v13 = 24;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    v2 = 1;
    --CurrentThread->SpecialApcDisable;
  }
  v4 = KeAbPreAcquire((__int64)&IopPerfIoTrackingLock, 0LL, 1LL);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 17LL, 0LL)
    || (LOBYTE(v5) = ExfTryAcquirePushLockSharedEx((signed __int64 *)&IopPerfIoTrackingLock, 0), (_BYTE)v5) )
  {
    if ( v4 )
    {
      *((_BYTE *)v4 + 10) = 1;
    }
    for ( i = (__int64 *)IopPerfIoTrackingListHead; i != &IopPerfIoTrackingListHead; i = (__int64 *)*i )
    {
      guard_dispatch_icall_no_overrides((__int64)&v13);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&IopPerfIoTrackingLock);
    }
    LOBYTE(v5) = KeAbPostRelease((ULONG_PTR)&IopPerfIoTrackingLock);
  }
  else if ( v4 )
  {
    LOBYTE(v5) = KeAbPostReleaseEx((ULONG_PTR)&IopPerfIoTrackingLock, (ULONG_PTR)v4);
  }
  if ( v2 == 1 )
  {
    v5 = KeGetCurrentThread();
    if ( v5->SpecialApcDisable++ == -1 )
    {
      v5 = (struct _KTHREAD *)((char *)v5 + 152);
      if ( *(struct _KTHREAD **)&v5->Header.Lock != v5 )
      {
        LOBYTE(v5) = KiCheckForKernelApcDelivery(v7, v6, v8, v9);
      }
    }
  }
  return (char)v5;
}
