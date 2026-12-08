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
  __int64 *i; // rbx
  __int16 v9; // [rsp+28h] [rbp-50h] BYREF
  int v10; // [rsp+2Ah] [rbp-4Eh]
  __int16 v11; // [rsp+2Eh] [rbp-4Ah]
  __int64 v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+38h] [rbp-40h]

  v12 = a1;
  v10 = 0;
  v2 = 0;
  v11 = 0;
  v13 = a2;
  v9 = 24;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    v2 = 1;
    --CurrentThread->SpecialApcDisable;
  }
  v4 = KeAbPreAcquire((__int64)&IopPerfIoTrackingLock, 0LL);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 17LL, 0LL)
    || (LOBYTE(v5) = ExfTryAcquirePushLockSharedEx((signed __int64 *)&IopPerfIoTrackingLock, 0), (_BYTE)v5) )
  {
    if ( v4 )
    {
      *((_BYTE *)v4 + 10) = 1;
    }
    for ( i = (__int64 *)IopPerfIoTrackingListHead; i != &IopPerfIoTrackingListHead; i = (__int64 *)*i )
    {
      guard_dispatch_icall_no_overrides((__int64)&v9);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&IopPerfIoTrackingLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&IopPerfIoTrackingLock);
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
        LOBYTE(v5) = KiCheckForKernelApcDelivery();
      }
    }
  }
  return (char)v5;
}
