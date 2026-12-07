/*
 * XREFs of ExpQueryBootLoaderMetadata
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExSystemExceptionFilter
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall ExpQueryBootLoaderMetadata(void *a1, unsigned int a2, _DWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v7; // rax
  __int64 *v8; // r14
  unsigned int v9; // edi
  char *v10; // rdx
  size_t v11; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = KeAbPreAcquire((__int64)&ExBootLoaderMetadataLock, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExBootLoaderMetadataLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExBootLoaderMetadataLock, (char *)v7, (__int64)&ExBootLoaderMetadataLock);
  }
  v9 = 0;
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v10 = (char *)ExBootLoaderMetadata;
  if ( ExBootLoaderMetadata )
  {
    v11 = *(unsigned int *)ExBootLoaderMetadata;
    *a3 = v11;
    if ( a1 )
    {
      if ( a2 >= (unsigned int)v11 )
      {
        memmove(a1, v10 + 4, v11);
      }
      else
      {
        v9 = -1073741820;
      }
    }
  }
  else
  {
    *a3 = 0;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExBootLoaderMetadataLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExBootLoaderMetadataLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExBootLoaderMetadataLock);
  KeLeaveCriticalRegion();
  return v9;
}
