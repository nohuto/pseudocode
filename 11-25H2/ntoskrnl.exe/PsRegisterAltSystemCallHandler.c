/*
 * XREFs of PsRegisterAltSystemCallHandler
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PsRegisterAltSystemCallHandler(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rdi
  signed __int64 v8; // rax
  signed __int64 v9; // rdx
  ULONG_PTR v10; // rtt
  ULONG_PTR v11; // rcx

  v2 = (int)a2;
  if ( !a1 || a2 >= 2 )
  {
    KeBugCheckEx(0x1E0u, 2uLL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    KeBugCheckEx(0x1E0u, 3uLL, 0LL, 0LL, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire((__int64)&PsAltSystemCallRegistrationLock, 0LL, 0LL);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&PsAltSystemCallRegistrationLock, 0LL);
  v7 = v5;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(
      &PsAltSystemCallRegistrationLock,
      (char *)v5,
      (__int64)&PsAltSystemCallRegistrationLock);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  _m_prefetchw(&PsAltSystemCallRegistrationLock);
  v8 = PsAltSystemCallRegistrationLock;
  v9 = PsAltSystemCallRegistrationLock - 16;
  if ( PsAltSystemCallHandlers[v2] )
  {
    if ( (PsAltSystemCallRegistrationLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v9 = 0LL;
    }
    if ( (PsAltSystemCallRegistrationLock & 2) != 0
      || (v10 = PsAltSystemCallRegistrationLock,
          v10 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&PsAltSystemCallRegistrationLock,
                   v9,
                   PsAltSystemCallRegistrationLock)) )
    {
      ExfReleasePushLock(&PsAltSystemCallRegistrationLock);
    }
    KeAbPostRelease((ULONG_PTR)&PsAltSystemCallRegistrationLock);
    KeLeaveCriticalRegion();
    KeBugCheckEx(0x1E0u, 1uLL, PsAltSystemCallHandlers[v2], 0LL, 0LL);
  }
  v11 = PsAltSystemCallRegistrationLock & 0xFFFFFFFFFFFFFFF0uLL;
  PsAltSystemCallHandlers[v2] = a1;
  if ( v11 <= 0x10 )
  {
    v9 = 0LL;
  }
  if ( (v8 & 2) != 0
    || v8 != _InterlockedCompareExchange64((volatile signed __int64 *)&PsAltSystemCallRegistrationLock, v9, v8) )
  {
    ExfReleasePushLock(&PsAltSystemCallRegistrationLock);
  }
  KeAbPostRelease((ULONG_PTR)&PsAltSystemCallRegistrationLock);
  KeLeaveCriticalRegion();
  return 0LL;
}
