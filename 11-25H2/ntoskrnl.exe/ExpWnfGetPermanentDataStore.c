/*
 * XREFs of ExpWnfGetPermanentDataStore
 * Callers:
 *     ExpWnfCreateNameInstance
 *     ExpWnfDeletePermanentStateData
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfDestroyPermanentDataStore
 *     ExpWnfGetPermanentDataStoreHandleByScopeId
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 */

__int64 __fastcall ExpWnfGetPermanentDataStore(__int64 a1, int a2, int a3, _QWORD *a4)
{
  _BOOL8 v8; // rsi
  __int64 v9; // rax
  _DWORD *Pool2; // rax
  signed __int64 v12; // rdi
  char *v13; // r14
  __int64 v14; // r9
  int PermanentDataStoreHandleByScopeId; // ebp
  __int64 *v16; // rax
  signed __int8 v17; // cf
  __int64 *v18; // rbp
  _QWORD *v19; // rax

  v8 = (unsigned int)(a2 - 2) <= 1;
  v9 = *(_QWORD *)(a1 + 8 * v8 + 64);
  if ( v9 )
  {
    *a4 = v9;
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(*(_DWORD *)(a1 + 20) + 48), ' fnW');
  v12 = (signed __int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[1] = 0;
  v13 = (char *)(Pool2 + 6);
  *((_QWORD *)Pool2 + 2) = 0LL;
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_QWORD *)Pool2 + 5) = 0LL;
  *Pool2 = 3148042;
  *((_QWORD *)Pool2 + 1) = 0LL;
  *((_QWORD *)Pool2 + 4) = Pool2 + 6;
  *((_QWORD *)Pool2 + 3) = Pool2 + 6;
  Pool2[10] = *(_DWORD *)(a1 + 16);
  Pool2[11] = *(_DWORD *)(a1 + 20);
  memmove(Pool2 + 12, *(const void **)(a1 + 24), *(unsigned int *)(a1 + 20));
  PermanentDataStoreHandleByScopeId = ExpWnfGetPermanentDataStoreHandleByScopeId(
                                        *(_DWORD *)(a1 + 16),
                                        a2,
                                        *(void **)(a1 + 24),
                                        v14,
                                        (unsigned int)(a2 - 2) <= 1,
                                        a3,
                                        (HANDLE *)(v12 + 16));
  if ( PermanentDataStoreHandleByScopeId >= 0 )
  {
    v16 = KeAbPreAcquire((__int64)&ExpWnfPermenentDataStoresListLock, 0LL, 0LL);
    v17 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWnfPermenentDataStoresListLock, 0LL);
    v18 = v16;
    if ( v17 )
    {
      ExfAcquirePushLockExclusiveEx(
        &ExpWnfPermenentDataStoresListLock,
        (char *)v16,
        (__int64)&ExpWnfPermenentDataStoresListLock);
    }
    if ( v18 )
    {
      *((_BYTE *)v18 + 10) = 1;
    }
    v19 = off_140FD92B8;
    if ( *off_140FD92B8 != (_UNKNOWN *)&ExpWnfPermenentDataStoresList )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v13 + 1) = off_140FD92B8;
    *(_QWORD *)v13 = &ExpWnfPermenentDataStoresList;
    *v19 = v13;
    off_140FD92B8 = (_UNKNOWN **)v13;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpWnfPermenentDataStoresListLock);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v8 + 64), v12, 0LL) )
    {
      ExpWnfDestroyPermanentDataStore((_QWORD *)v12);
    }
    *a4 = *(_QWORD *)(a1 + 8 * v8 + 64);
    return 0LL;
  }
  ExFreePoolWithTag((PVOID)v12, ' fnW');
  return (unsigned int)PermanentDataStoreHandleByScopeId;
}
