/*
 * XREFs of AlpcAddHandleTableEntry
 * Callers:
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     memset_0
 */

__int64 __fastcall AlpcAddHandleTableEntry(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned __int64 i; // rdi
  __int64 v9; // rbp
  PVOID Pool2; // rax
  void *v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rdi

  v4 = KeAbPreAcquire(a1 + 8, 0LL, 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 8), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 8), (char *)v4, a1 + 8);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  for ( i = 0LL; i < v6; ++i )
  {
    if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * i) )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = *a2;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 8));
      }
      KeAbPostRelease(a1 + 8);
      return i + 16;
    }
  }
  v9 = 2 * v6;
  if ( 2 * v6 >= 0x1FFFFFFFFFFFFFFFLL )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 8));
    }
    KeAbPostRelease(a1 + 8);
    return -1LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * v6, 'aHlA');
    v11 = Pool2;
    v12 = -1LL;
    if ( Pool2 )
    {
      memset_0(Pool2, 0, 8 * v9);
      memmove(v11, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 16));
      v13 = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v11 + v13) = *a2;
      if ( *(_QWORD *)(a1 + 16) == 16LL )
      {
        ExFreeToPagedLookasideList(&stru_140E27400, *(PVOID *)a1);
      }
      else
      {
        ExFreePoolWithTag(*(PVOID *)a1, 'aHlA');
      }
      *(_QWORD *)a1 = v11;
      v12 = v13 + 16;
      *(_QWORD *)(a1 + 16) = v9;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 8));
    }
    KeAbPostRelease(a1 + 8);
    return v12;
  }
}
