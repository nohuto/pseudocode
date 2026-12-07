/*
 * XREFs of PspStorageEmptyArray
 * Callers:
 *     PspJobDeleteStorageArrays
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 */

__int64 __fastcall PspStorageEmptyArray(unsigned __int64 *BugCheckParameter2, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbp
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rax
  __int64 *v7; // rsi
  void *v8; // rsi

  v2 = 0;
  if ( a2 )
  {
    v4 = a2;
    do
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v6 = KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL);
      v7 = v6;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(BugCheckParameter2, (char *)v6, (__int64)BugCheckParameter2);
      }
      if ( v7 )
      {
        *((_BYTE *)v7 + 10) = 1;
      }
      v8 = (void *)(BugCheckParameter2[1] & 0xFFFFFFFFFFFFFFFEuLL);
      BugCheckParameter2[1] = 1LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
      }
      KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
      KeLeaveCriticalRegion();
      if ( v8 )
      {
        ObfDereferenceObject(v8);
        ++v2;
      }
      BugCheckParameter2 += 2;
      --v4;
    }
    while ( v4 );
  }
  return v2;
}
