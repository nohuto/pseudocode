/*
 * XREFs of Ipv4pResetAutoConfiguredRoutes @ 0x14009CAE0
 * Callers:
 *     IppResetAutoConfiguredSettings @ 0x14009CAB4 (IppResetAutoConfiguredSettings.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191CA8 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x14019231C (Icmpv4RouterSolicitationTimeout.c)
 *     Ipv4pStartAdvertising @ 0x140192CE0 (Ipv4pStartAdvertising.c)
 * Callees:
 *     IppRefreshRouteLifetimes @ 0x14007AE70 (IppRefreshRouteLifetimes.c)
 *     IppStartUnicastRouteTimer @ 0x14009E5A4 (IppStartUnicastRouteTimer.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppDeleteUnicastRoute @ 0x14013E45C (IppDeleteUnicastRoute.c)
 */

void __fastcall Ipv4pResetAutoConfiguredRoutes(__int64 *a1, unsigned int a2)
{
  __int64 v2; // r15
  bool v3; // zf
  char v4; // bl
  __int64 v5; // rsi
  int v8; // edx
  _DWORD *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r12
  int v13; // [rsp+28h] [rbp-41h]
  int v14; // [rsp+40h] [rbp-29h]
  __int64 v15; // [rsp+48h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-11h] BYREF
  __int128 v18; // [rsp+70h] [rbp+7h] BYREF
  __int64 v19; // [rsp+80h] [rbp+17h]
  char v20; // [rsp+D0h] [rbp+67h]
  __int16 v21; // [rsp+E0h] [rbp+77h] BYREF
  int v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *a1;
  v15 = 0LL;
  v3 = (a1[49] & 2) == 0;
  v4 = 0;
  v16 = 0LL;
  v5 = v2 + 256;
  v21 = 0;
  v20 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
    return;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 256), &LockHandle);
  v8 = 0;
  if ( *(int *)(v2 + 264) >= 0 )
  {
    v9 = (_DWORD *)(v2 + 320);
    do
    {
      while ( *v9 )
        ;
      ++v8;
      v9 += 16;
    }
    while ( v8 <= *(_DWORD *)(v2 + 264) );
  }
  v22 = 1;
  v18 = 0LL;
  v19 = 0LL;
  do
  {
    LOWORD(v13) = 0;
    v14 = PtEnumOverTable(*(_QWORD *)(v5 + 320), 0LL, 0LL, &v18, 0LL, v13, &v22, &v15);
    if ( !v22 )
      break;
    PtGetKey(v15, &v16, &v21);
    v10 = v15;
    if ( !v15 )
      continue;
    do
    {
      v11 = *(_QWORD *)(v10 + 8) - 8LL;
      v12 = 0LL;
      if ( PtGetData(v10) != v11 )
        v12 = v11;
      if ( *(_DWORD *)(v10 + 48) != 3 || *(__int64 **)(v10 + 56) != a1 )
        goto LABEL_12;
      if ( a2 )
      {
        IppRefreshRouteLifetimes(v10);
        if ( *(_DWORD *)(v10 + 112) > a2 )
        {
          *(_DWORD *)(v10 + 112) = a2;
          if ( a2 < *(_DWORD *)(v10 + 116) )
            *(_DWORD *)(v10 + 116) = a2;
          IppStartUnicastRouteTimer(v2, v10);
        }
LABEL_12:
        v4 = v20;
        goto LABEL_13;
      }
      IppDeleteUnicastRoute(v2, v10, 6LL);
      v4 = 1;
      v20 = 1;
LABEL_13:
      v10 = v12;
    }
    while ( v12 );
    v5 = v2 + 256;
  }
  while ( v14 != -1073741197 );
  if ( v4 )
    IppInvalidateDestinationCache(v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
