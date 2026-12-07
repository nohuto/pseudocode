/*
 * XREFs of MiLockLoaderEntry
 * Callers:
 *     MiBackSystemImageWithPagefile
 *     MiEnumerateSystemImages
 *     MiLockLoadedDataTableEntry
 *     MiProtectDriverSectionPte
 *     MiSplitDriverPage
 *     MmFreeDriverInitialization
 * Callees:
 *     ExAcquireAutoExpandPushLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall MiLockLoaderEntry(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *v3; // rbx
  ULONG_PTR v6; // rcx
  __int64 *v7; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rdi

  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned __int64 *)(a1 + 232);
  v6 = a1 + 232;
  --CurrentThread->SpecialApcDisable;
  if ( !a2 )
  {
    v8 = KeAbPreAcquire(v6, 0LL, 0LL);
    v9 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v3, (char *)v8, (__int64)v3);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
LABEL_8:
    *(_QWORD *)(a1 + 240) = CurrentThread;
    return;
  }
  if ( a2 != 2 )
  {
    ExAcquireAutoExpandPushLockExclusive(v6, 0LL);
    if ( a2 > 1 )
    {
      return;
    }
    goto LABEL_8;
  }
  v7 = KeAbPreAcquire(v6, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v3, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)v3, 0, v7, (__int64)v3);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
}
