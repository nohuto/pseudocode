/*
 * XREFs of IppGarbageCollectRoutes @ 0x14009C354
 * Callers:
 *     IpFlcDeleteInterface @ 0x14009B730 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x140110084 (IppDeleteSubInterface.c)
 * Callees:
 *     IppInvalidateDestinationCache @ 0x1400D50E8 (IppInvalidateDestinationCache.c)
 *     IppDeleteUnicastRoute @ 0x14013E5EC (IppDeleteUnicastRoute.c)
 */

void __fastcall IppGarbageCollectRoutes(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edx
  _DWORD *v4; // rcx
  int v5; // r15d
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 Data; // rax
  char v9; // dl
  __int64 v10; // r14
  __int64 v11; // rax
  int v12; // [rsp+28h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+58h] [rbp-18h] BYREF
  __int64 v15; // [rsp+68h] [rbp-8h]
  int v16; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+38h] BYREF

  v16 = 1;
  v1 = a1 + 256;
  v15 = 0LL;
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  v3 = 0;
  if ( *(int *)(v1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(v1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(v1 + 8) );
  }
  do
  {
    LOWORD(v12) = 0;
    v5 = PtEnumOverTable(*(_QWORD *)(a1 + 576), 0LL, 0LL, &v14, 0LL, v12, &v16, &v17);
    if ( !v16 )
      break;
    v6 = v17;
    if ( v17 )
    {
      do
      {
        v7 = *(_QWORD *)(v6 + 8) - 8LL;
        Data = PtGetData(v6);
        v9 = *(_BYTE *)(v6 + 28);
        v10 = 0LL;
        if ( Data != v7 )
          v10 = v7;
        if ( (v9 & 0x20) != 0
          || (*(_BYTE *)(*(_QWORD *)(v6 + 56) + 392LL) & 1) != 0
          || (v9 & 1) == 0 && (v11 = *(_QWORD *)(v6 + 160)) != 0 && *(_QWORD *)(*(_QWORD *)(v11 + 16) + 48LL) )
        {
          IppDeleteUnicastRoute(a1, v6, 5LL);
        }
        v6 = v10;
      }
      while ( v10 );
    }
  }
  while ( v5 != -1073741197 );
  IppInvalidateDestinationCache(a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
