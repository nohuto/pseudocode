/*
 * XREFs of KeCleanupImageTracepoints
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall KeCleanupImageTracepoints(__int64 a1)
{
  unsigned __int64 v2; // r14
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v4; // r15
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rdi
  void **v8; // rdi
  void **v9; // rbp
  void **v10; // rcx
  void **v11; // rsi
  void *v12; // rax
  signed __int32 v13[14]; // [rsp+0h] [rbp-38h] BYREF

  if ( qword_140FC8440 )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  if ( KiTpHashTable )
  {
    v2 = *(_QWORD *)(a1 + 48);
    CurrentThread = KeGetCurrentThread();
    v4 = v2 + *(unsigned int *)(a1 + 64) - 1LL;
    --CurrentThread->KernelApcDisable;
    v5 = KeAbPreAcquire((__int64)&KiTpStateLock, 0LL, 0LL);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&KiTpStateLock, 0LL);
    v7 = v5;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&KiTpStateLock, (char *)v5, (__int64)&KiTpStateLock);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    v8 = (void **)((char *)KiTpHashTable + 8 * ((v2 >> 4) & 0x3FFF));
    v9 = (void **)((char *)KiTpHashTable + 8 * ((v4 >> 4) & 0x3FFF));
    while ( v8 <= v9 )
    {
      v10 = (void **)*v8;
      v11 = v8;
      while ( v10 )
      {
        v12 = v10[1];
        if ( (unsigned __int64)v12 < v2 || (unsigned __int64)v12 > v4 )
        {
          v11 = v10;
        }
        else
        {
          if ( *((_BYTE *)v10 + 48) )
          {
            --KiTpEnabledCount;
          }
          *v11 = *v10;
          _InterlockedOr(v13, 0);
          --KiTpRegisteredCount;
          while ( KiTpActiveTrapsCount )
          {
            _mm_pause();
          }
          ExFreePoolWithTag(v10, 'prtF');
        }
        v10 = (void **)*v11;
      }
      ++v8;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiTpStateLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&KiTpStateLock);
    }
    KeAbPostRelease((ULONG_PTR)&KiTpStateLock);
    KeLeaveCriticalRegion();
  }
}
