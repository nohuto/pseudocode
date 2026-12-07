/*
 * XREFs of ExpSetBootLoaderMetadata
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExSystemExceptionFilter
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall ExpSetBootLoaderMetadata(void *Src, size_t Size)
{
  size_t v2; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v5; // rax
  __int64 *v6; // rsi
  unsigned int v7; // edi
  _DWORD *Pool2; // rsi

  v2 = (unsigned int)Size;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire((__int64)&ExBootLoaderMetadataLock, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExBootLoaderMetadataLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExBootLoaderMetadataLock, (char *)v5, (__int64)&ExBootLoaderMetadataLock);
  }
  v7 = 0;
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  Pool2 = ExBootLoaderMetadata;
  if ( ExBootLoaderMetadata )
  {
    if ( (_DWORD)v2 != *(_DWORD *)ExBootLoaderMetadata )
    {
      ExFreePoolWithTag(ExBootLoaderMetadata, 'dPaB');
      Pool2 = 0LL;
      ExBootLoaderMetadata = 0LL;
    }
    if ( Pool2 )
    {
      goto LABEL_13;
    }
  }
  if ( (_DWORD)v2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2 + 4, 'dPaB');
    ExBootLoaderMetadata = Pool2;
    if ( !Pool2 )
    {
      v7 = -1073741670;
      goto LABEL_14;
    }
  }
  if ( Pool2 )
  {
LABEL_13:
    memmove(Pool2 + 1, Src, v2);
    *Pool2 = v2;
  }
LABEL_14:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExBootLoaderMetadataLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExBootLoaderMetadataLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExBootLoaderMetadataLock);
  KeLeaveCriticalRegion();
  return v7;
}
