/*
 * XREFs of SmpSystemStoreCreate
 * Callers:
 *     Phase1InitializationIoReady
 *     SmInitSystem
 *     SmProcessConfigRequest
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmGetNumberOfPhysicalPages
 *     SmpDirtyStoreCreate
 */

__int64 __fastcall SmpSystemStoreCreate(__int64 a1)
{
  unsigned __int64 *v1; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rax
  __int64 *v5; // rsi
  int v6; // esi
  unsigned __int64 NumberOfPhysicalPages; // rax
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v1 = (unsigned __int64 *)(a1 + 2280);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire(a1 + 2280, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, (char *)v4, (__int64)v1);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  if ( *(_DWORD *)(a1 + 2272) == -1 )
  {
    NumberOfPhysicalPages = MmGetNumberOfPhysicalPages(0);
    v6 = SmpDirtyStoreCreate((struct _SM_PARTITION *)a1, NumberOfPhysicalPages >> 8, 0, &v9);
    if ( v6 >= 0 )
    {
      *(_DWORD *)(a1 + 2272) = v9;
    }
  }
  else
  {
    v6 = -1073740008;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
