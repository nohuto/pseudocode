/*
 * XREFs of Ipv4pResetAutoConfiguredRoutes
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4RouterSolicitationTimeout
 *     IppResetAutoConfiguredSettings
 *     Ipv4pStartAdvertising
 * Callees:
 *     IppDeleteUnicastRoute
 *     IppInvalidateDestinationCache
 *     IppRefreshRouteLifetimes
 *     IppStartUnicastRouteTimer
 */

void __fastcall Ipv4pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  bool v3; // zf
  char v4; // bl
  __int64 v5; // rsi
  int v8; // edx
  _DWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // [rsp+28h] [rbp-41h]
  int v16; // [rsp+40h] [rbp-29h]
  __int64 v17; // [rsp+48h] [rbp-21h] BYREF
  __int64 v18; // [rsp+50h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-11h] BYREF
  __int128 v20; // [rsp+70h] [rbp+7h] BYREF
  __int64 v21; // [rsp+80h] [rbp+17h]
  char v22; // [rsp+D0h] [rbp+67h]
  __int16 v23; // [rsp+E0h] [rbp+77h] BYREF
  int v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v17 = 0LL;
  v3 = (*(_BYTE *)(a1 + 392) & 2) == 0;
  v4 = 0;
  v18 = 0LL;
  v5 = v2 + 256;
  v23 = 0;
  v22 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    return;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 256), &LockHandle);
  v8 = 0;
  if ( *(int *)(v2 + 264) >= 0 )
  {
    v9 = (_DWORD *)(v2 + 320);
    do
    {
      while ( *v9 )
      {
        ;
      }
      ++v8;
      v9 += 16;
    }
    while ( v8 <= *(_DWORD *)(v2 + 264) );
  }
  v24 = 1;
  v20 = 0LL;
  v21 = 0LL;
  do
  {
    LOWORD(v15) = 0;
    v16 = PtEnumOverTable(*(_QWORD *)(v5 + 320), 0LL, 0LL, (__int64)&v20, 0LL, v15, (__int64)&v24, (__int64)&v17);
    if ( !v24 )
    {
      break;
    }
    PtGetKey(v17, (__int64)&v18, (__int64)&v23);
    v12 = v17;
    if ( !v17 )
    {
      continue;
    }
    do
    {
      v13 = *(_QWORD *)(v12 + 8) - 8LL;
      v14 = 0LL;
      if ( PtGetData(v12) != v13 )
      {
        v14 = v13;
      }
      if ( *(_DWORD *)(v12 + 48) != 3 || *(_QWORD *)(v12 + 56) != a1 )
      {
        goto LABEL_12;
      }
      if ( a2 )
      {
        IppRefreshRouteLifetimes(v12);
        if ( *(_DWORD *)(v12 + 112) > a2 )
        {
          *(_DWORD *)(v12 + 112) = a2;
          if ( a2 < *(_DWORD *)(v12 + 116) )
          {
            *(_DWORD *)(v12 + 116) = a2;
          }
          IppStartUnicastRouteTimer(v2, v12);
        }
LABEL_12:
        v4 = v22;
        goto LABEL_13;
      }
      IppDeleteUnicastRoute(v2, v12, 6);
      v4 = 1;
      v22 = 1;
LABEL_13:
      v12 = v14;
    }
    while ( v14 );
    v5 = v2 + 256;
  }
  while ( v16 != -1073741197 );
  if ( v4 )
  {
    IppInvalidateDestinationCache(v2, v10, v11);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
