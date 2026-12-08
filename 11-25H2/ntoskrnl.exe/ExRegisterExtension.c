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
  __int64 *v7; // rdi
  __int64 Host; // rax
  __int16 v9; // r8
  __int16 v10; // r10
  __int64 v11; // rdi
  unsigned __int16 v12; // r9
  unsigned __int16 i; // cx
  int v14; // eax
  int v15; // esi
  struct _KTHREAD *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rbp
  PVOID v19; // rcx
  int v20; // eax
  _QWORD *v21; // rcx
  _OWORD v23[4]; // [rsp+20h] [rbp-48h] BYREF
  int v24; // [rsp+78h] [rbp+10h]

  v5 = 0LL;
  v23[0] = 0LL;
  if ( a2 == 65537 && (*(_QWORD *)(a3 + 8) || !*(_WORD *)(a3 + 6)) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = KeAbPreAcquire((__int64)&ExpHostListLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpHostListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&ExpHostListLock, 0, v7, (__int64)&ExpHostListLock);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    v24 = *(_DWORD *)(a3 + 2);
    Host = ExpFindHost(*(_WORD *)a3);
    v11 = Host;
    if ( Host )
    {
      v12 = *(_WORD *)(Host + 48);
      for ( i = 0; i < v12; i += v10 )
      {
        v14 = *(_DWORD *)(*(_QWORD *)(v11 + 40) + 16LL * i);
        if ( (_WORD)v14 == v9 && HIWORD(v14) >= HIWORD(v24) )
        {
          v5 = *(_QWORD *)(v11 + 40) + 16LL * i;
          goto LABEL_17;
        }
      }
      ExpDereferenceHost((volatile signed __int64 *)v11);
    }
    v11 = 0LL;
LABEL_17:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpHostListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&ExpHostListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpHostListLock);
    KeLeaveCriticalRegion();
    if ( !v11 )
    {
      return (unsigned int)-1073741275;
    }
    v16 = KeGetCurrentThread();
    --v16->KernelApcDisable;
    v17 = KeAbPreAcquire(v11 + 32, 0LL);
    v18 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 32), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v11 + 32), (char *)v17, v11 + 32);
    }
    if ( v18 )
    {
      *((_BYTE *)v18 + 10) = 1;
    }
    if ( *(_QWORD *)(v11 + 96) || (*(_BYTE *)(v11 + 112) & 1) != 0 )
    {
      v15 = -1073741771;
    }
    else
    {
      DWORD1(v23[0]) = *(_DWORD *)(a3 + 2);
      *((_QWORD *)&v23[0] + 1) = v11;
      LODWORD(v23[0]) = *(_DWORD *)v5;
      if ( !*(_QWORD *)(v11 + 64)
        || (v15 = guard_dispatch_icall_no_overrides(0LL, *(_QWORD *)(v11 + 72), v23), v15 >= 0) )
      {
        v19 = *(PVOID *)(a3 + 8);
        if ( !v19 )
        {
          v19 = MmBadPointer;
        }
        *(_DWORD *)(v11 + 80) = *(_DWORD *)(a3 + 2);
        *(_QWORD *)(v11 + 96) = v19;
        *(_WORD *)(v11 + 104) = *(_WORD *)(a3 + 6);
        *(_QWORD *)(v11 + 56) = v5;
        _InterlockedExchange64((volatile __int64 *)(v11 + 88), 0LL);
        if ( *(_QWORD *)(v11 + 64) )
        {
          v20 = guard_dispatch_icall_no_overrides(1LL, *(_QWORD *)(v11 + 72), v23);
          ExpVerifyCallbackResult(1, v20);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 32), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v11 + 32));
        }
        KeAbPostRelease(v11 + 32);
        KeLeaveCriticalRegion();
        v21 = *(_QWORD **)(a3 + 16);
        if ( v21 )
        {
          *v21 = *(_QWORD *)(v5 + 8);
        }
        *a1 = v11;
        return 0;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 32), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v11 + 32));
    }
    KeAbPostRelease(v11 + 32);
    KeLeaveCriticalRegion();
    ExpDereferenceHost((volatile signed __int64 *)v11);
    return (unsigned int)v15;
  }
  return 3221225485LL;
}
