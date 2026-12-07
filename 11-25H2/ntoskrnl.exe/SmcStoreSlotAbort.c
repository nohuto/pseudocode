/*
 * XREFs of SmcStoreSlotAbort
 * Callers:
 *     SmcStoreCreate
 *     SmcStoreSlotReserve
 * Callees:
 *     CmSiFreeMemory
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall SmcStoreSlotAbort(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rdi
  volatile signed __int64 *v9; // rdi
  struct _PRIVILEGE_SET *v10; // rsi

  if ( !(_DWORD)a3 )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = (unsigned __int64 *)(a1 + 160);
    --CurrentThread->KernelApcDisable;
    v7 = KeAbPreAcquire(a1 + 160, 0LL, a3);
    v8 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v6, (char *)v7, (__int64)v6);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  *(_DWORD *)(a2 + 4) &= ~4u;
  v9 = (volatile signed __int64 *)(a1 + 160);
  v10 = *(struct _PRIVILEGE_SET **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 160), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  KeLeaveCriticalRegion();
  CmSiFreeMemory(v10);
}
