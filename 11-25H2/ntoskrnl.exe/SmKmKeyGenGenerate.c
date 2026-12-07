/*
 * XREFs of SmKmKeyGenGenerate
 * Callers:
 *     SmcStoreCreate
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     SmKmKeyGenKeyDelete
 *     SmKmKeyGenKeyFind
 *     SmKmKeyGenNewKey
 */

__int64 __fastcall SmKmKeyGenGenerate(
        signed __int64 *BugCheckParameter2,
        unsigned __int16 *a2,
        void *a3,
        unsigned int a4)
{
  size_t v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rdi
  struct _PRIVILEGE_SET *v10; // rax
  struct _PRIVILEGE_SET *v11; // rdi
  int v12; // edi

  v4 = a4;
  while ( 1 )
  {
    while ( 1 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v9 = KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL);
      if ( _InterlockedCompareExchange64(BugCheckParameter2, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(BugCheckParameter2, 0, v9, (__int64)BugCheckParameter2);
      }
      if ( v9 )
      {
        *((_BYTE *)v9 + 10) = 1;
      }
      v10 = (struct _PRIVILEGE_SET *)SmKmKeyGenKeyFind((__int64)BugCheckParameter2, a2);
      v11 = v10;
      if ( v10 )
      {
        break;
      }
      if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(BugCheckParameter2);
      }
      KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
      KeLeaveCriticalRegion();
      v12 = SmKmKeyGenNewKey((ULONG_PTR)BugCheckParameter2, a2, v4);
      if ( v12 < 0 )
      {
        return (unsigned int)v12;
      }
    }
    if ( v10[1].Privilege[0].Luid.HighPart == (_DWORD)v4 )
    {
      break;
    }
    if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(BugCheckParameter2);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    KeLeaveCriticalRegion();
    SmKmKeyGenKeyDelete((unsigned __int64 *)BugCheckParameter2, v11);
  }
  memmove(a3, *(const void **)&v10[1].Control, v4);
  v12 = 0;
  if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
