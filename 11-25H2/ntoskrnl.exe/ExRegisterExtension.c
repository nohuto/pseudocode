/*
 * XREFs of ExRegisterExtension
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpDereferenceHost
 *     ExpFindHost
 *     ExpVerifyCallbackResult
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall ExRegisterExtension(__int64 *a1, int a2, __int64 a3)
{
  __int64 v5; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 v7; // rdx
  __int64 *v8; // rdi
  __int64 Host; // rax
  __int16 v10; // r8
  __int16 v11; // r10
  __int64 v12; // rdi
  unsigned __int16 v13; // r9
  unsigned __int16 i; // cx
  int v15; // eax
  int v16; // esi
  struct _KTHREAD *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rbp
  PVOID v20; // rcx
  int v21; // eax
  _QWORD *v22; // rcx
  _OWORD v24[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+78h] [rbp+10h]

  v5 = 0LL;
  v24[0] = 0LL;
  if ( a2 == 65537 && (*(_QWORD *)(a3 + 8) || !*(_WORD *)(a3 + 6)) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = KeAbPreAcquire((__int64)&ExpHostListLock, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpHostListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&ExpHostListLock, 0, v8, (__int64)&ExpHostListLock);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    v25 = *(_DWORD *)(a3 + 2);
    Host = ExpFindHost(*(_WORD *)a3, v7, v25);
    v12 = Host;
    if ( Host )
    {
      v13 = *(_WORD *)(Host + 48);
      for ( i = 0; i < v13; i += v11 )
      {
        v15 = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 16LL * i);
        if ( (_WORD)v15 == v10 && HIWORD(v15) >= HIWORD(v25) )
        {
          v5 = *(_QWORD *)(v12 + 40) + 16LL * i;
          goto LABEL_17;
        }
      }
      ExpDereferenceHost((volatile signed __int64 *)v12);
    }
    v12 = 0LL;
LABEL_17:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpHostListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&ExpHostListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpHostListLock);
    KeLeaveCriticalRegion();
    if ( !v12 )
    {
      return (unsigned int)-1073741275;
    }
    v17 = KeGetCurrentThread();
    --v17->KernelApcDisable;
    v18 = KeAbPreAcquire(v12 + 32, 0LL, 0LL);
    v19 = v18;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 32), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v12 + 32), (char *)v18, v12 + 32);
    }
    if ( v19 )
    {
      *((_BYTE *)v19 + 10) = 1;
    }
    if ( *(_QWORD *)(v12 + 96) || (*(_BYTE *)(v12 + 112) & 1) != 0 )
    {
      v16 = -1073741771;
    }
    else
    {
      DWORD1(v24[0]) = *(_DWORD *)(a3 + 2);
      *((_QWORD *)&v24[0] + 1) = v12;
      LODWORD(v24[0]) = *(_DWORD *)v5;
      if ( !*(_QWORD *)(v12 + 64)
        || (v16 = guard_dispatch_icall_no_overrides(0LL, *(_QWORD *)(v12 + 72), v24), v16 >= 0) )
      {
        v20 = *(PVOID *)(a3 + 8);
        if ( !v20 )
        {
          v20 = MmBadPointer;
        }
        *(_DWORD *)(v12 + 80) = *(_DWORD *)(a3 + 2);
        *(_QWORD *)(v12 + 96) = v20;
        *(_WORD *)(v12 + 104) = *(_WORD *)(a3 + 6);
        *(_QWORD *)(v12 + 56) = v5;
        _InterlockedExchange64((volatile __int64 *)(v12 + 88), 0LL);
        if ( *(_QWORD *)(v12 + 64) )
        {
          v21 = guard_dispatch_icall_no_overrides(1LL, *(_QWORD *)(v12 + 72), v24);
          ExpVerifyCallbackResult(1, v21);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 32), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v12 + 32));
        }
        KeAbPostRelease(v12 + 32);
        KeLeaveCriticalRegion();
        v22 = *(_QWORD **)(a3 + 16);
        if ( v22 )
        {
          *v22 = *(_QWORD *)(v5 + 8);
        }
        *a1 = v12;
        return 0;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 32), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v12 + 32));
    }
    KeAbPostRelease(v12 + 32);
    KeLeaveCriticalRegion();
    ExpDereferenceHost((volatile signed __int64 *)v12);
    return (unsigned int)v16;
  }
  return 3221225485LL;
}
