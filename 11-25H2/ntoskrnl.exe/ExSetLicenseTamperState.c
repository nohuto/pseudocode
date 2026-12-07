/*
 * XREFs of ExSetLicenseTamperState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpGetLicenseTamperState
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ntoskrnl_20
 *     PsGetCurrentServerSiloGlobals
 */

void __fastcall ExSetLicenseTamperState(int a1)
{
  _QWORD *v2; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rax
  __int64 *v5; // rsi
  bool v6; // si
  __int64 v7; // rcx
  _OWORD v8[3]; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+80h] [rbp+8h] BYREF

  v9 = 0;
  v2 = (_QWORD *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  if ( a1 && a1 != 3 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = KeAbPreAcquire((__int64)(v2 + 5855), 0LL, 0LL);
    v5 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v2 + 11710, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v2 + 5855, (char *)v4, (__int64)(v2 + 5855));
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    ExpGetLicenseTamperState((__int64)v2, &v9);
    v6 = v9 == 0;
    ExpSetLicenseTamperState((__int64)v2, a1);
    memset(v8, 0, sizeof(v8));
    ntoskrnl_20(v2, (__int64)v8, 32, 0);
    if ( (_InterlockedExchangeAdd64(v2 + 5855, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v2 + 5855);
    }
    KeAbPostRelease((ULONG_PTR)(v2 + 5855));
    KeLeaveCriticalRegion();
    if ( v6 )
    {
      v7 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
      if ( qword_140FD94A8 )
      {
        guard_dispatch_icall_no_overrides(v7);
      }
    }
  }
}
