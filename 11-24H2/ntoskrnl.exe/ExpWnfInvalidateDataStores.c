/*
 * XREFs of ExpWnfInvalidateDataStores
 * Callers:
 *     ExWnfHiveUnloaded
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memcmp
 *     ZwClose
 */

__int64 __fastcall ExpWnfInvalidateDataStores(void *Buf1, size_t Size)
{
  size_t v2; // rbp
  __int64 *v4; // rbx
  unsigned __int64 *i; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rsi
  void *v8; // rsi

  v2 = (unsigned int)Size;
  v4 = KeAbPreAcquire((__int64)&ExpWnfPermenentDataStoresListLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (signed __int64 *)&ExpWnfPermenentDataStoresListLock,
      0,
      v4,
      (__int64)&ExpWnfPermenentDataStoresListLock);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  for ( i = (unsigned __int64 *)ExpWnfPermenentDataStoresList;
        i != (unsigned __int64 *)&ExpWnfPermenentDataStoresList;
        i = (unsigned __int64 *)*i )
  {
    if ( *(i - 1) && *((_DWORD *)i + 5) == (_DWORD)v2 && !memcmp(Buf1, i + 3, v2) )
    {
      v6 = KeAbPreAcquire((__int64)(i - 2), 0LL, 0LL);
      v7 = v6;
      if ( _interlockedbittestandset64((volatile signed __int32 *)i - 4, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(i - 2, (char *)v6, (__int64)(i - 2));
      }
      if ( v7 )
      {
        *((_BYTE *)v7 + 10) = 1;
      }
      v8 = (void *)*(i - 1);
      *(i - 1) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)i - 2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)i - 2);
      }
      KeAbPostRelease((ULONG_PTR)(i - 2));
      if ( v8 )
      {
        ZwClose(v8);
      }
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&ExpWnfPermenentDataStoresListLock);
  }
  return KeAbPostRelease((ULONG_PTR)&ExpWnfPermenentDataStoresListLock);
}
