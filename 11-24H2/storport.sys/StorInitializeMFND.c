/*
 * XREFs of StorInitializeMFND
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportAdapterControlSafe
 *     RaidAllocatePool
 *     StorInitMFNDAsyncEventHandling
 *     StorQueryAndUpdateCachedMFNDOperationInfo
 */

__int64 __fastcall StorInitializeMFND(__int64 a1)
{
  bool v1; // zf
  PVOID Pool; // rax
  int updated; // eax
  char v6; // cl
  char v7; // dl
  char v8; // cl
  __int64 v9; // rcx
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 6160) == 0LL;
  v11 = 0LL;
  if ( v1 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xB8uLL, 0x464D6152u, *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 6160) = Pool;
    if ( !Pool )
    {
      return 3221225626LL;
    }
  }
  updated = StorQueryAndUpdateCachedMFNDOperationInfo(a1);
  v6 = *(_BYTE *)(a1 + 111);
  v7 = v6 | 2;
  v8 = v6 & 0xFD;
  if ( updated < 0 )
  {
    v7 = v8;
  }
  *(_BYTE *)(a1 + 111) = v7;
  if ( *(char *)(a1 + 110) >= 0 )
  {
    **(_WORD **)(a1 + 6160) = 1;
    *(_DWORD *)(*(_QWORD *)(a1 + 6160) + 4LL) = 184;
    StorInitMFNDAsyncEventHandling(a1);
    KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 6160) + 80LL), SynchronizationEvent, 0);
    v9 = *(_QWORD *)(a1 + 6160) + 128LL;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_DWORD *)(v9 + 16) = 0;
    *(_DWORD *)v9 = 1;
    KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  }
  v10 = *(_QWORD *)(a1 + 6152);
  *(_QWORD *)&v11 = 0x10000100000001LL;
  WORD4(v11) = *(_WORD *)(v10 + 8) - 1;
  RaCallMiniportAdapterControlSafe(a1 + 376, 0x17u, (__int64)&v11);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 6160) + 112LL) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 6160) + 112LL) = RaidAllocatePool(
                                                    POOL_FLAG_NON_PAGED,
                                                    0x1CuLL,
                                                    0x464D6152u,
                                                    *(void **)(a1 + 8));
  }
  return 0LL;
}
