/*
 * XREFs of ExUnregisterExtension
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpDereferenceHost
 *     ExpVerifyCallbackResult
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall ExUnregisterExtension(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v2; // rsi
  __int64 *v4; // rax
  __int64 *v5; // rbp
  int *v6; // rax
  int v7; // ecx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  _DWORD v12[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 32);
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire(a1 + 32, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v4, (__int64)v2);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v12[1] = *(_DWORD *)(a1 + 80);
  v6 = *(int **)(a1 + 56);
  v13 = a1;
  v7 = *v6;
  v8 = *(_QWORD *)(a1 + 64);
  v12[0] = v7;
  if ( v8 )
  {
    v9 = guard_dispatch_icall_no_overrides(2LL, *(_QWORD *)(a1 + 72), v12);
    ExpVerifyCallbackResult(2, v9);
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 88));
  v10 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v10 )
  {
    v11 = guard_dispatch_icall_no_overrides(3LL, *(_QWORD *)(a1 + 72), v12);
    ExpVerifyCallbackResult(3, v11);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegion();
  ExpDereferenceHost((volatile signed __int64 *)a1);
}
