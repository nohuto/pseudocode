/*
 * XREFs of PopBlackBoxDirectAccess
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiQueryUnbiasedInterruptTime
 */

__int64 __fastcall PopBlackBoxDirectAccess(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx
  signed __int8 v8; // cf
  __int64 *v9; // rbp
  __int64 v10; // rsi
  PVOID Pool2; // rax
  __int64 v12; // rax

  v2 = 0;
  if ( *(_OWORD *)a1 != 0LL || *(_QWORD *)(a1 + 16) || *(_DWORD *)(a1 + 24) > 0x18u || *(_DWORD *)(a1 + 28) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = KeAbPreAcquire((__int64)&PopBlackBoxLock, 0LL);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&PopBlackBoxLock, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&PopBlackBoxLock, (char *)v6, (__int64)&PopBlackBoxLock);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    v10 = 104LL * *(int *)(a1 + 24);
    if ( *(_QWORD *)((char *)&PopBlackBoxEntries + v10 + 80)
      || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, ' meM'),
          (*(_QWORD *)((char *)&PopBlackBoxEntries + v10 + 80) = Pool2) != 0LL) )
    {
      *(_DWORD *)((char *)&PopBlackBoxEntries + v10 + 16) |= 2u;
      LOBYTE(v7) = 1;
      *(_QWORD *)((char *)&PopBlackBoxEntries + v10 + 72) = KiQueryUnbiasedInterruptTime(v7);
      v12 = *(_QWORD *)((char *)&PopBlackBoxEntries + v10 + 80);
      *(_QWORD *)((char *)&PopBlackBoxEntries + v10 + 88) = 4096LL;
      *(_QWORD *)((char *)&PopBlackBoxEntries + v10 + 96) = 4096LL;
      *a2 = v12;
      a2[1] = *(_QWORD *)((char *)&PopBlackBoxEntries + v10 + 88);
    }
    else
    {
      v2 = -1073741670;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBlackBoxLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopBlackBoxLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopBlackBoxLock);
    KeLeaveCriticalRegion();
  }
  return v2;
}
