/*
 * XREFs of IppGarbageCollectRoutes
 * Callers:
 *     IpFlcDeleteInterface
 *     IppDeleteSubInterface
 * Callees:
 *     IppDeleteUnicastRoute
 *     IppInvalidateDestinationCache
 */

void __fastcall IppGarbageCollectRoutes(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edx
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // r15d
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 Data; // rax
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // [rsp+28h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+68h] [rbp-8h]
  int v17; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF

  v17 = 1;
  v1 = a1 + 256;
  v16 = 0LL;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v15 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  v3 = 0;
  if ( *(int *)(v1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(v1 + 64);
    do
    {
      while ( *v4 )
      {
        ;
      }
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(v1 + 8) );
  }
  do
  {
    LOWORD(v13) = 0;
    v7 = PtEnumOverTable(*(_QWORD *)(a1 + 576), 0LL, 0LL, (__int64)&v15, 0LL, v13, (__int64)&v17, (__int64)&v18);
    if ( !v17 )
    {
      break;
    }
    v8 = v18;
    if ( v18 )
    {
      do
      {
        v9 = *(_QWORD *)(v8 + 8) - 8LL;
        Data = PtGetData(v8);
        LOBYTE(v5) = *(_BYTE *)(v8 + 28);
        v11 = 0LL;
        if ( Data != v9 )
        {
          v11 = v9;
        }
        if ( (v5 & 0x20) != 0
          || (*(_BYTE *)(*(_QWORD *)(v8 + 56) + 392LL) & 1) != 0
          || (v5 & 1) == 0 && (v12 = *(_QWORD *)(v8 + 160)) != 0 && *(_QWORD *)(*(_QWORD *)(v12 + 16) + 48LL) )
        {
          IppDeleteUnicastRoute(a1, v8, 5);
        }
        v8 = v11;
      }
      while ( v11 );
    }
  }
  while ( v7 != -1073741197 );
  IppInvalidateDestinationCache(a1, v5, v6);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
